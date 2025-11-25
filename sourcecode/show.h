#ifndef SHOW_H
#define SHOW_H

#include <QDialog>
#include <QGraphicsScene>

#include <vector>

QT_BEGIN_NAMESPACE
namespace Ui {
class Show;
}
QT_END_NAMESPACE

class Show : public QDialog
{
    Q_OBJECT

public:
    Show(QWidget *parent = nullptr);
    ~Show();

    void createHuffmanTree(int node_count, std::vector<char>texts, std::vector<int> weights);
    void drawHuffmanTree(bool mode_code, bool mode_weight);

private slots:
    void on_ModeCode_CheckBox_toggled(bool m_c);
    void on_ModeWeight_CheckBox_toggled(bool m_w);

private:
    Ui::Show *ui;
    QGraphicsScene *scene;

    struct Node{
        char text;
        int weight;
        int parent;
        int lchild;
        int rchild;
    };
    std::vector<Node> HT;
    std::vector<std::vector<char>> HC;
    int node_count;
    bool mode_code;
    bool mode_weight;

    void selectNode(int u, int &ch1, int &ch2);
    void computeHuffmanCode();
    void printHT();
    void drawNode(int index, int x, int y, bool mode_code, bool mode_weight, int dx, int dy);
};

#endif // SHOW_H
