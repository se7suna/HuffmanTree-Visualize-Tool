/********************************************************************************
** Form generated from reading UI file 'show.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SHOW_H
#define UI_SHOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Show
{
public:
    QLabel *Show_Label;
    QGraphicsView *Graph_GraphicsView;
    QPushButton *ShowClose_Button;
    QCheckBox *ModeCode_CheckBox;
    QCheckBox *ModeWeight_CheckBox;

    void setupUi(QDialog *Show)
    {
        if (Show->objectName().isEmpty())
            Show->setObjectName("Show");
        Show->resize(1600, 900);
        Show_Label = new QLabel(Show);
        Show_Label->setObjectName("Show_Label");
        Show_Label->setGeometry(QRect(100, 30, 291, 51));
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        font.setPointSize(18);
        Show_Label->setFont(font);
        Graph_GraphicsView = new QGraphicsView(Show);
        Graph_GraphicsView->setObjectName("Graph_GraphicsView");
        Graph_GraphicsView->setGeometry(QRect(100, 100, 1400, 700));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Consolas")});
        font1.setPointSize(14);
        Graph_GraphicsView->setFont(font1);
        ShowClose_Button = new QPushButton(Show);
        ShowClose_Button->setObjectName("ShowClose_Button");
        ShowClose_Button->setGeometry(QRect(100, 830, 80, 25));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Consolas")});
        ShowClose_Button->setFont(font2);
        ModeCode_CheckBox = new QCheckBox(Show);
        ModeCode_CheckBox->setObjectName("ModeCode_CheckBox");
        ModeCode_CheckBox->setGeometry(QRect(330, 30, 281, 51));
        ModeCode_CheckBox->setFont(font1);
        ModeCode_CheckBox->setChecked(true);
        ModeWeight_CheckBox = new QCheckBox(Show);
        ModeWeight_CheckBox->setObjectName("ModeWeight_CheckBox");
        ModeWeight_CheckBox->setGeometry(QRect(590, 30, 281, 51));
        ModeWeight_CheckBox->setFont(font1);
        ModeWeight_CheckBox->setChecked(true);

        retranslateUi(Show);

        QMetaObject::connectSlotsByName(Show);
    } // setupUi

    void retranslateUi(QDialog *Show)
    {
        Show->setWindowTitle(QCoreApplication::translate("Show", "Show", nullptr));
        Show_Label->setText(QCoreApplication::translate("Show", "Huffman Tree", nullptr));
        ShowClose_Button->setText(QCoreApplication::translate("Show", "Close", nullptr));
        ModeCode_CheckBox->setText(QCoreApplication::translate("Show", " Show Huffman Code", nullptr));
        ModeWeight_CheckBox->setText(QCoreApplication::translate("Show", " Show Node's Weight", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Show: public Ui_Show {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SHOW_H
