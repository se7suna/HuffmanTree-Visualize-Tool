#include "show.h"
#include "./ui_show.h"

#include <QGraphicsScene>
#include <QGraphicsView>
#include <QGraphicsEllipseItem>
#include <QGraphicsTextItem>
#include <QGraphicsLineItem>
#include <QString>
#include <QPen>
#include <QBrush>
#include <QMessageBox>

#include <vector>
#include <cmath>

Show::Show(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Show),
    scene(new QGraphicsScene(this))
{
    ui->setupUi(this);
    ui->Graph_GraphicsView->setScene(scene);

    connect(ui->ModeCode_CheckBox, &QCheckBox::toggled, this, &Show::on_ModeCode_CheckBox_toggled);
    connect(ui->ModeWeight_CheckBox, &QCheckBox::toggled, this, &Show::on_ModeWeight_CheckBox_toggled);
    connect(ui->ShowClose_Button, &QPushButton::clicked, this, &Show::close);
}

Show::~Show()
{
    delete ui;
}

void Show::selectNode(int u, int &ch1, int &ch2) {
    int min1 = INT_MAX, min2 = INT_MAX;
    for (int i = 1; i < u; i++)
        if (!HT[i].parent && HT[i].weight < min1) {
            min1 = HT[i].weight;
            ch1 = i;
        }

    for (int i = 1; i < u; i++)
        if (!HT[i].parent && HT[i].weight <= min2 && i != ch1) {
            min2 = HT[i].weight;
            ch2 = i;
        }

    return;
}

void Show::on_ModeCode_CheckBox_toggled(bool m_c) {
    mode_code = m_c;
    drawHuffmanTree(mode_code, mode_weight);
}

void Show::on_ModeWeight_CheckBox_toggled(bool m_w) {
    mode_weight = m_w;
    drawHuffmanTree(mode_code, mode_weight);
}

void Show::createHuffmanTree(int n_c, std::vector<char> texts, std::vector<int> weights) {
    node_count = n_c;

    Node first_node;
    HT.push_back(first_node);

    for (int i = 1; i <= node_count; i++) {
        Node new_node;
        new_node.text = texts[i - 1];
        new_node.weight = weights[i - 1];
        new_node.parent = 0;
        new_node.lchild = 0;
        new_node.rchild = 0;

        HT.push_back(new_node);
    }

    for (int i = node_count + 1; i < 2 * node_count; i++) {
        int ch1 = 0, ch2 = 0;
        selectNode(i, ch1, ch2);

        Node new_node;
        new_node.weight = HT[ch1].weight + HT[ch2].weight;
        new_node.parent = 0;
        new_node.lchild = ch1;
        new_node.rchild = ch2;

        HT.push_back(new_node);

        HT[ch1].parent = i;
        HT[ch2].parent = i;
    }

    computeHuffmanCode();
    return;
}

void Show::computeHuffmanCode() {
    std::vector<char> first_code;
    HC.push_back(first_code);
    for (int i = 1; i <= node_count; i++) {
        std::vector<char> code;

        int j = i, k = HT[j].parent;
        while (k) {
            if (j == HT[k].lchild)
                code.push_back('0');
            else if (j == HT[k].rchild)
                code.push_back('1');

            j = k;
            k = HT[j].parent;
        }

        reverse(code.begin(), code.end());
        HC.push_back(code);
    }

    return;
}

class HuffmanNodeItem : public QGraphicsEllipseItem {
public:
    HuffmanNodeItem(int x, int y, int radius, const QString& text, const QString& code, const QString& weight,  bool isleaf)
                  : QGraphicsEllipseItem(x - radius, y - radius, 2*radius, 2*radius), isleaf_onscene(isleaf)
    {
        setRect(-radius, -radius, 2 * radius, 2 * radius);
        setPos(x, y);
        setTransformOriginPoint(0, 0);

        setBrush(Qt::NoBrush);
        setPen(QPen(Qt::black));
        setAcceptHoverEvents(true);
        setHandlesChildEvents(true);

        if (isleaf_onscene) {
            text_onscene = new QGraphicsTextItem(text, this);
            text_onscene->setDefaultTextColor(Qt::black);
            centerText(text_onscene);
            text_onscene->setAcceptHoverEvents(false);
            text_onscene->setAcceptedMouseButtons(Qt::NoButton);

            code_onscene = new QGraphicsTextItem(code, this);
            code_onscene->setDefaultTextColor(Qt::black);
            code_onscene->setPos(-code_onscene->boundingRect().width() / 2.0 + 1, radius + 4);
            code_onscene->setAcceptHoverEvents(false);
            code_onscene->setAcceptedMouseButtons(Qt::NoButton);
        }

        weight_onscene = new QGraphicsTextItem(weight, this);
        weight_onscene->setDefaultTextColor(Qt::black);
        weight_onscene->setPos(radius + 1, -radius + 4);
        weight_onscene->setAcceptHoverEvents(false);
        weight_onscene->setAcceptedMouseButtons(Qt::NoButton);
    }

protected:
    QPainterPath shape() const override {
        QPainterPath path;
        constexpr qreal pad = 5.0;
        QRectF rect_ = rect().adjusted(-pad, -pad, pad, pad);
        path.addEllipse(rect_);
        return path;
    }

    void hoverEnterEvent(QGraphicsSceneHoverEvent* event) override {
        if (isleaf_onscene) {
            setBrush(Qt::black);

            if (text_onscene)
                text_onscene->setDefaultTextColor(Qt::white);
            if (code_onscene) {
                QFont font = code_onscene->font();
                font.setBold(true);
                font.setPointSizeF(font.pointSizeF() + 2.0);
                code_onscene->setFont(font);
            }
            if (weight_onscene) {
                QFont font = weight_onscene->font();
                font.setBold(true);
                font.setPointSizeF(font.pointSizeF() + 2.0);
                weight_onscene->setFont(font);
            }

            setScale(1.5);
        }

        QGraphicsEllipseItem::hoverEnterEvent(event);
    }

    void hoverLeaveEvent(QGraphicsSceneHoverEvent* e) override {
        if (isleaf_onscene) {
            setBrush(Qt::NoBrush);

            if (isleaf_onscene)
                text_onscene->setDefaultTextColor(Qt::black);
            if (code_onscene) {
                QFont font = code_onscene->font();
                font.setBold(false);
                font.setPointSizeF(font.pointSizeF() - 2.0);
                code_onscene->setFont(font);
            }
            if (weight_onscene) {
                QFont font = weight_onscene->font();
                font.setBold(false);
                font.setPointSizeF(font.pointSizeF() - 2.0);
                weight_onscene->setFont(font);
            }

            setScale(1.0);
        }

        QGraphicsEllipseItem::hoverLeaveEvent(e);
    }

private:
    static void centerText(QGraphicsTextItem* tmp) {
        if (!tmp)
            return;

        QRectF rect_ = tmp->boundingRect();
        tmp->setPos(-rect_.width()/2.0, -rect_.height()/2.0);
    }

    bool isleaf_onscene;
    QGraphicsTextItem* text_onscene = nullptr;
    QGraphicsTextItem* code_onscene = nullptr;
    QGraphicsTextItem* weight_onscene = nullptr;
};


void Show::drawNode(int index, int x = 0, int y = 0, bool mode_code = true, bool mode_weight = true, int dx = 200, int dy = 80) {
    if (index == 0) return;

    int radius = 15;
    bool isleaf = (!HT[index].lchild && !HT[index].rchild);
    QString text = isleaf ? QString(HT[index].text) : "";
    QString code = isleaf && mode_code ? QString::fromUtf8(HC[index].data(), static_cast<int>(HC[index].size())) : "";
    QString weight = mode_weight ? QString::number(HT[index].weight) : "";

    auto* node = new HuffmanNodeItem(x, y, radius, text, code, weight, isleaf);
    scene->addItem(node);

    if (HT[index].lchild) {
        int child_x = x - dx;
        int child_y = y + dy;
        scene->addLine(x, y + radius, child_x, child_y - radius, QPen(Qt::black));
        drawNode(HT[index].lchild, child_x, child_y, mode_code, mode_weight, dx/2, dy);
    }

    if (HT[index].rchild) {
        int child_x = x + dx;
        int child_y = y + dy;
        scene->addLine(x, y + radius, child_x, child_y - radius, QPen(Qt::black));
        drawNode(HT[index].rchild, child_x, child_y, mode_code, mode_weight, dx/2, dy);
    }
}

void Show::drawHuffmanTree(bool mode_code, bool mode_weight) {
    scene->clear();
    drawNode(2 * node_count - 1, 0, 0, mode_code, mode_weight, node_count * 40);
}
