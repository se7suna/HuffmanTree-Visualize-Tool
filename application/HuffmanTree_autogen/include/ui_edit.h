/********************************************************************************
** Form generated from reading UI file 'edit.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EDIT_H
#define UI_EDIT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_Edit
{
public:
    QPushButton *EditSave_Button;
    QPushButton *EditClose_Button;
    QLabel *Edit_Label;
    QTextEdit *Edit_TextEdit;

    void setupUi(QDialog *Edit)
    {
        if (Edit->objectName().isEmpty())
            Edit->setObjectName("Edit");
        Edit->resize(800, 380);
        EditSave_Button = new QPushButton(Edit);
        EditSave_Button->setObjectName("EditSave_Button");
        EditSave_Button->setGeometry(QRect(90, 300, 80, 25));
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        EditSave_Button->setFont(font);
        EditClose_Button = new QPushButton(Edit);
        EditClose_Button->setObjectName("EditClose_Button");
        EditClose_Button->setGeometry(QRect(200, 300, 80, 25));
        EditClose_Button->setFont(font);
        Edit_Label = new QLabel(Edit);
        Edit_Label->setObjectName("Edit_Label");
        Edit_Label->setGeometry(QRect(90, 60, 400, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Consolas")});
        font1.setPointSize(14);
        Edit_Label->setFont(font1);
        Edit_TextEdit = new QTextEdit(Edit);
        Edit_TextEdit->setObjectName("Edit_TextEdit");
        Edit_TextEdit->setGeometry(QRect(90, 110, 611, 161));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Consolas")});
        font2.setPointSize(11);
        Edit_TextEdit->setFont(font2);

        retranslateUi(Edit);

        QMetaObject::connectSlotsByName(Edit);
    } // setupUi

    void retranslateUi(QDialog *Edit)
    {
        Edit->setWindowTitle(QCoreApplication::translate("Edit", "Edit", nullptr));
        EditSave_Button->setText(QCoreApplication::translate("Edit", "Save", nullptr));
        EditClose_Button->setText(QCoreApplication::translate("Edit", "Close", nullptr));
        Edit_Label->setText(QCoreApplication::translate("Edit", "Edit content here.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Edit: public Ui_Edit {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EDIT_H
