/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QLabel *Welcome_Label;
    QPushButton *Help_Button;
    QPushButton *Show_Button;
    QPushButton *Edit_Button;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(800, 380);
        Welcome_Label = new QLabel(Widget);
        Welcome_Label->setObjectName("Welcome_Label");
        Welcome_Label->setGeometry(QRect(150, 100, 500, 41));
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Welcome_Label->sizePolicy().hasHeightForWidth());
        Welcome_Label->setSizePolicy(sizePolicy);
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        font.setPointSize(14);
        Welcome_Label->setFont(font);
        Welcome_Label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        Help_Button = new QPushButton(Widget);
        Help_Button->setObjectName("Help_Button");
        Help_Button->setGeometry(QRect(360, 260, 80, 25));
        Show_Button = new QPushButton(Widget);
        Show_Button->setObjectName("Show_Button");
        Show_Button->setGeometry(QRect(360, 210, 80, 25));
        Edit_Button = new QPushButton(Widget);
        Edit_Button->setObjectName("Edit_Button");
        Edit_Button->setGeometry(QRect(360, 160, 80, 25));
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(Edit_Button->sizePolicy().hasHeightForWidth());
        Edit_Button->setSizePolicy(sizePolicy1);
        Edit_Button->setAutoDefault(false);

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Huffman", nullptr));
        Welcome_Label->setText(QCoreApplication::translate("Widget", "This is a Huffman Tree generator.", nullptr));
        Help_Button->setText(QCoreApplication::translate("Widget", "Help", nullptr));
        Show_Button->setText(QCoreApplication::translate("Widget", "Show", nullptr));
        Edit_Button->setText(QCoreApplication::translate("Widget", "Edit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
