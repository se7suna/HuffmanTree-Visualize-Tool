/********************************************************************************
** Form generated from reading UI file 'help.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_HELP_H
#define UI_HELP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Help
{
public:
    QLabel *Help_Text;
    QPushButton *HelpClose_Button;
    QLabel *Help_Title;

    void setupUi(QDialog *Help)
    {
        if (Help->objectName().isEmpty())
            Help->setObjectName("Help");
        Help->resize(800, 380);
        Help_Text = new QLabel(Help);
        Help_Text->setObjectName("Help_Text");
        Help_Text->setGeometry(QRect(90, 90, 511, 161));
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        font.setPointSize(12);
        Help_Text->setFont(font);
        Help_Text->setWordWrap(true);
        HelpClose_Button = new QPushButton(Help);
        HelpClose_Button->setObjectName("HelpClose_Button");
        HelpClose_Button->setGeometry(QRect(90, 260, 80, 25));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Consolas")});
        HelpClose_Button->setFont(font1);
        Help_Title = new QLabel(Help);
        Help_Title->setObjectName("Help_Title");
        Help_Title->setGeometry(QRect(90, 80, 158, 51));
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Maximum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Help_Title->sizePolicy().hasHeightForWidth());
        Help_Title->setSizePolicy(sizePolicy);
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Consolas")});
        font2.setPointSize(14);
        Help_Title->setFont(font2);

        retranslateUi(Help);

        QMetaObject::connectSlotsByName(Help);
    } // setupUi

    void retranslateUi(QDialog *Help)
    {
        Help->setWindowTitle(QCoreApplication::translate("Help", "Help", nullptr));
        Help_Text->setText(QCoreApplication::translate("Help", "Click 'Edit' to create and edit raw content.\n"
"\n"
"Click 'Show' to display your Huffman Tree. You can point at a node to check out for details.\n"
"", nullptr));
        HelpClose_Button->setText(QCoreApplication::translate("Help", "Close", nullptr));
        Help_Title->setText(QCoreApplication::translate("Help", "Help\n"
"", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Help: public Ui_Help {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_HELP_H
