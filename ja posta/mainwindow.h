#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "fronta.h"
#include "zasobnik.h"

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    Fronta fronta;

    Zasobnik zasobnik1;
    Zasobnik zasobnik2;
    Zasobnik zasobnik3;
};

#endif // MAINWINDOW_H
