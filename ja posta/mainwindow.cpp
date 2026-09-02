#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->buttonPridej, &QPushButton::clicked, this, [this]() {

        // 1. načti text z inputJmeno do QString jmeno
        QString jmeno = ui->inputJmeno->text().trimmed();

        if(jmeno.isEmpty()){
            return ;
        }
        // 2. vytvoř novou Osoba podle jména
        Osoba* osoba = new Osoba(jmeno);
        // 3. přidej ji do fronty
        fronta.pridej(osoba);
        ui->inputJmeno->clear();
        // 4. zobraz fronta.toString() v textFronta
        ui->textFronta->setPlainText(fronta.toString());
    });

    connect(ui->buttonPrepazka1, &QPushButton::clicked, this, [this]() {

        if(!fronta.jePrazdna()){
            // 1. odeber osobu z fronty
            Osoba* odebirana = fronta.odeber();
            qDebug() << "PREPAZKA 1 ODEBRALA:" << odebirana->nazevOsoby;
            // 2. vlož ji do zasobnik1
            zasobnik1.push(odebirana);
            // 3. aktualizuj textFronta
            ui->textFronta->setPlainText(fronta.toString());
            // 4. aktualizuj textPrepazka1
            ui->textPrepazka1->setPlainText(zasobnik1.toString());
        }

    });

    connect(ui->buttonPrepazka2, &QPushButton::clicked, this, [this]() {

        if(!fronta.jePrazdna()){
            // 1. odeber osobu z fronty
            Osoba* odebirana = fronta.odeber();
            qDebug() << "PREPAZKA 2 ODEBRALA:" << odebirana->nazevOsoby;
            // 2. vlož ji do zasobnik2
            zasobnik2.push(odebirana);
            // 3. aktualizuj textFronta
            ui->textFronta->setPlainText(fronta.toString());
            // 4. aktualizuj textPrepazka2
            ui->textPrepazka2->setPlainText(zasobnik2.toString());
        }

    });
    connect(ui->buttonPrepazka3, &QPushButton::clicked, this, [this]() {

        if(!fronta.jePrazdna()){
            // 1. odeber osobu z fronty
            Osoba* odebirana = fronta.odeber();
            qDebug() << "PREPAZKA 3 ODEBRALA:" << odebirana->nazevOsoby;
            // 2. vlož ji do zasobnik3
            zasobnik3.push(odebirana);
            // 3. aktualizuj textFronta
            ui->textFronta->setPlainText(fronta.toString());
            // 4. aktualizuj textPrepazka3
            ui->textPrepazka3->setPlainText(zasobnik3.toString());
        }

    });
}

MainWindow::~MainWindow()
{
    delete ui;
}
