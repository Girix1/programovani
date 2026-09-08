#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QFileDialog>
#include <QInputDialog>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &MainWindow::automatickeMereni);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_button_nactiData_clicked()
{
    QString cesta = QFileDialog::getOpenFileName(this, "vyber soubor s merenim", "", "textove souboru (*.txt)");
    if(cesta.isEmpty()){
        return;
    }
    dataNactena = meteostanice.nactiData(cesta);

    if(dataNactena){
        ui->text_data->setPlainText(meteostanice.vypisData());
        timer->start(3000);
    }else{
        QMessageBox::critical(this, "pozor","DATA NEJSOU NAčTENA");
        return;
    }


}


void MainWindow::on_button_nactiStatistiku_clicked()
{
    QString statistika;

    if(!dataNactena){
        QMessageBox::critical(this, "pozor","DATA NEJSOU NAčTENA");
        return;
    }

    statistika += "Celkovy prumer: " + meteostanice.celkovyPrumer() + "\n";
    statistika += "Nejnizsi teplota: " + meteostanice.nejnizsiTeplota() + "\n";
    statistika += "Nejchladnejsi stanice: " + meteostanice.nejchladnejsiStanice() + "\n";

    for (int i = 0; i < meteostanice.pocetStanic(); ++i) {
        statistika += meteostanice.prumer(i) + "\n";
    }

    ui->text_statistika->setPlainText(statistika);
}


void MainWindow::on_button_pridejMereni_clicked()
{
    if(!dataNactena){
        QMessageBox::critical(this, "Pozor", "DATA NEJSOU NAČTENA");
        return;
    }

    int stanice = QInputDialog::getInt(
        this,
        "Vyber stanici",
        "Zadej index stanice:"
        );

    int hodnota = QInputDialog::getInt(
        this,
        "Přidej teplotu",
        "Zadej nově naměřenou teplotu:"
        );
    auto odpoved = QMessageBox::question(this, "upozorneni", "Opravdu si přeješ přidat měření?");
    if(odpoved == QMessageBox::Yes){
        meteostanice.pridejMereni(stanice, hodnota);
    }


    ui->text_data->setPlainText(meteostanice.vypisData());
}

void MainWindow::automatickeMereni()
{
    int hodnota = rand() % 41 - 10;
    int stanice = rand() % meteostanice.pocetStanic();
    meteostanice.pridejMereni(stanice, hodnota);
    ui->text_data->setPlainText(meteostanice.vypisData());
}