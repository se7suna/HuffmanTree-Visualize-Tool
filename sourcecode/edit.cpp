#include "edit.h"
#include "./ui_edit.h"

#include <QString>
#include <QByteArray>

#include <vector>
#include <unordered_map>

Edit::Edit(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Edit)
{
    ui->setupUi(this);

    connect(ui->EditClose_Button, &QPushButton::clicked, this, &Edit::close);
}

Edit::~Edit()
{
    delete ui;
}

void Edit::setData(QString r_c) {
    ui->Edit_TextEdit->setPlainText(r_c);
}

int Edit::getNodeCount() const {
    return node_count;
}

const std::vector<char> Edit::getTexts() const {
    return texts;
}

const std::vector<int> Edit::getWeights() const {
    return weights;
}

QString Edit::getRawContent() const {
    return raw_content;
}

void Edit::on_EditSave_Button_clicked() {
    raw_content = ui->Edit_TextEdit->toPlainText();
    QByteArray utf8_content = raw_content.toUtf8();
    std::vector<char> vec_content(utf8_content.begin(), utf8_content.end());

    std::unordered_map<char, size_t> content_freq;
    for (char c : vec_content) {
        if (c == '\n' || c == ' ')
            continue;
        else
            content_freq[c]++;
    }
    for (auto c_f : content_freq) {
        texts.push_back(c_f.first);
        weights.push_back(c_f.second);
    }

    node_count = texts.size();

    emit dataSaved(texts, weights, raw_content);

    accept();
}
