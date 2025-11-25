#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QString>

#include <vector>

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private slots:
    void on_Edit_Button_clicked();
    void on_Show_Button_clicked();
    void on_Help_Button_clicked();

private:
    Ui::Widget *ui;

    int node_count;
    std::vector<char> texts;
    std::vector<int> weights;
    QString raw_content;
};
#endif // WIDGET_H
