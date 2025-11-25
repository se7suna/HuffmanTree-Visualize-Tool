#ifndef EDIT_H
#define EDIT_H

#include <QDialog>
#include <QString>

#include <vector>

QT_BEGIN_NAMESPACE
namespace Ui {
class Edit;
}
QT_END_NAMESPACE

class Edit : public QDialog
{
    Q_OBJECT

public:
    Edit(QWidget *parent = nullptr);
    ~Edit();

    int getNodeCount() const;
    const std::vector<char> getTexts() const;
    const std::vector<int> getWeights() const;
    QString getRawContent() const;

    void setData(QString r_c);

signals:
    void dataSaved(const std::vector<char>& texts, const std::vector<int>& weights, QString raw_content);

private slots:
    void on_EditSave_Button_clicked();

private:
    Ui::Edit *ui;

    int node_count;
    std::vector<char> texts;
    std::vector<int> weights;
    QString raw_content;
};

#endif // EDIT_H
