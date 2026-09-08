#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "meteostanice.h"
#include <QString>
#include <QTimer>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_button_nactiData_clicked();

    void on_button_nactiStatistiku_clicked();

    void on_button_pridejMereni_clicked();

    void automatickeMereni();

private:
    Ui::MainWindow *ui;
    Meteostanice meteostanice;
    bool dataNactena = false;
    QTimer* timer;

};
#endif // MAINWINDOW_H
