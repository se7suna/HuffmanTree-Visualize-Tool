#include "widget.h"
#include "./ui_widget.h"

#include "edit.h"
#include "show.h"
#include "help.h"

#include <QDialog>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_Edit_Button_clicked() {
    Edit *edit_dialog = new Edit(this);
    edit_dialog->setData(raw_content);

    if (edit_dialog->exec() == QDialog::Accepted) {
        node_count = edit_dialog->getNodeCount();
        texts = edit_dialog->getTexts();
        weights = edit_dialog->getWeights();
        raw_content = edit_dialog->getRawContent();
    }

    delete edit_dialog;
}

void Widget::on_Show_Button_clicked() {
    Show *show_dialog = new Show(this);
    show_dialog->createHuffmanTree(node_count, texts, weights);
    show_dialog->drawHuffmanTree(true, true);

    show_dialog->exec();

    delete show_dialog;
}

void Widget::on_Help_Button_clicked() {
    Help *help_dialog = new Help(this);
    help_dialog->exec();

    delete help_dialog;
}
