#ifndef METEOSTANICE_H
#define METEOSTANICE_H

#include <QString>
#include <QMessageBox>
#include <QString>

using namespace std;


class Meteostanice
{
public:
    Meteostanice();
    int** m_data;
    int m_pocStanic;
    int* m_pocMereni;
    QString vypisData();
    bool nactiData(QString cesta);
    ~Meteostanice();
    QString prumer(int index);
    QString celkovyPrumer();
    QString nejnizsiTeplota();
    QString nejchladnejsiStanice();
    void pridejMereni(int stanice, int hodnota);
    int pocetStanic();
};

#endif // METEOSTANICE_H
