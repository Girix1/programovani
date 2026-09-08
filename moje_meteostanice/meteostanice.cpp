#include "meteostanice.h"
#include <qdebug.h>
#include <fstream>
#include <sstream>


Meteostanice::Meteostanice() {
    m_pocStanic = 0;
    m_data = nullptr;
    m_pocMereni = nullptr;

    /*
    m_pocMereni[0] = 3;
    m_pocMereni[1] = 5;
    m_pocMereni[2] = 2;
    m_pocMereni[3] = 4;
    */



    for (int i = 0; i < m_pocStanic; ++i) {
        m_data[i] = new int[m_pocMereni[i]];

    }
    /*
    // stanice 0
    m_data[0][0] = 2;
    m_data[0][1] = 5;
    m_data[0][2] = 1;
    // stanice 1
    m_data[1][0] = 12;
    m_data[1][1] = 15;
    m_data[1][2] = 11;
    m_data[1][3] = 15;
    m_data[1][4] = 11;
    // stanice 2
    m_data[2][0] = 22;
    m_data[2][1] = 25;
    // stanice 3
    m_data[3][0] = 32;
    m_data[3][1] = 35;
    m_data[3][2] = 31;
    m_data[3][3] = 35;
    */
}

bool Meteostanice::nactiData(QString cesta){
    string cestaSoubor = cesta.toStdString();
    ifstream data;

    data.open(cestaSoubor);

    if(!data.is_open()){
        qDebug() << "problem";
        return false;
    }

    if (m_data != nullptr) {
        for (int i = 0; i < m_pocStanic; ++i) {
            delete[] m_data[i];
        }

        delete[] m_data;
        delete[] m_pocMereni;

        m_data = nullptr;
        m_pocMereni = nullptr;
    }

    string radek;

    // 1. PRŮCHOD SOUBOREM
    // Zjistíme, kolik je v souboru řádků = kolik máme stanic.
    m_pocStanic = 0;

    while(getline(data, radek)){
        m_pocStanic++;
    }

    qDebug() << "Pocet stanic:" << m_pocStanic;


    // 2. VYTVOŘENÍ POLE PRO POČTY MĚŘENÍ
    // Pro každou stanici potřebujeme jedno číslo,
    // které bude říkat, kolik má daná stanice měření.
    m_pocMereni = new int[m_pocStanic];


    // 3. VRÁTÍME SE NA ZAČÁTEK SOUBORU
    data.close();
    data.open(cestaSoubor);

    // 4. DRUHÝ PRŮCHOD SOUBOREM
    // Teď budeme postupně řešit stanici 0, 1, 2, ...
    int stanice = 0;

    while(getline(data, radek)){

        // DOPLŇ:
        // vytvoř stringstream z právě načteného řádku
        stringstream proudRadku(radek);

        // DOPLŇ:
        // vytvoř proměnnou hodnota, do které budeme
        // postupně načítat jednotlivá čísla z řádku
        int hodnota;

        // DOPLŇ:
        // vytvoř počítadlo pocet a nastav ho na 0
        int pocet = 0;

        // DOPLŇ:
        // while, který bude postupně tahat čísla
        // ze stringstreamu do proměnné hodnota
        //
        // za každé úspěšně načtené číslo zvýší pocet
        while ( proudRadku >> hodnota) {
            pocet++;
        }

        // DOPLŇ:
        // teď už víš, kolik hodnot měla stanice "stanice"
        // ulož tedy pocet do správného místa v m_pocMereni
        m_pocMereni[stanice] = pocet;

        // DOPLŇ:
        // přejdi na další stanici
        stanice++;
    }
    for(int i = 0; i < m_pocStanic; i++){
        qDebug() << "Stanice" << i << "ma mereni:" << m_pocMereni[i];
    }

    m_data = new int*[m_pocStanic];
    for (int i = 0; i < m_pocStanic; ++i) {
        m_data[i] = new int[m_pocMereni[i]];
    }

    data.close();
    data.open(cestaSoubor);
    int i =0;

    while (getline(data, radek)) {
        int j = 0;
        int hodnota;
        stringstream proudRadku(radek);
        while (proudRadku >> hodnota) {
            m_data[i][j] = hodnota;
            j++;
        }
        i++;
    }
    return true;
}

QString Meteostanice::vypisData() {
    QString text;
    for (int i = 0; i < m_pocStanic; ++i) {

        for (int j = 0; j < m_pocMereni[i]; ++j) {
            text += QString::number(m_data[i][j]) + " ";
        }
        text += "\n";
    }
    return text;
}

Meteostanice::~Meteostanice(){
    for (int i = 0; i < m_pocStanic; ++i) {
        delete[] m_data[i];
    }
    delete[] m_data;
    delete[] m_pocMereni;
}

QString Meteostanice::prumer(int index){
    QString text;
    double prumer = 0;
    for (int i = 0; i < m_pocMereni[index]; ++i) {
        prumer += m_data[index][i];
    }
    text += "Prumer stanice " + QString::number(index) + " je: " + QString::number(prumer/m_pocMereni[index]) + "\n";
    return text;
}

QString Meteostanice::celkovyPrumer(){
    QString text;
    double celkovyPrumer = 0;
    int pocet = 0;
    for (int i = 0; i < m_pocStanic; ++i) {
        for (int j = 0; j < m_pocMereni[i]; ++j) {
            celkovyPrumer += m_data[i][j];
            pocet++;
        }
    }

    text += QString::number(celkovyPrumer/pocet) + "\n";
    return text;
}

QString Meteostanice::nejnizsiTeplota(){
    QString text;
    int minimum = m_data[0][0];

    for (int i = 0; i < m_pocStanic; ++i) {
        for (int j = 0; j < m_pocMereni[i]; ++j) {
            if(m_data[i][j] < minimum){
                minimum = m_data[i][j];
            }
        }
    }

    text += QString::number(minimum) + "\n";
    return text;
}
QString Meteostanice::nejchladnejsiStanice(){
    QString text;
    int nejchladnejsiStanice =0;
    int minimum = m_data[0][0];

    for (int i = 0; i < m_pocStanic; ++i) {
        for (int j = 0; j < m_pocMereni[i]; ++j) {
            if(m_data[i][j] < minimum){
                minimum = m_data[i][j];
                nejchladnejsiStanice = i;
            }
        }
    }
    text += QString::number(nejchladnejsiStanice)+ "\n";
    return text;
}
void Meteostanice::pridejMereni(int stanice, int hodnota){
    // 1. zjistit starý počet
    int staryPocet = m_pocMereni[stanice];

    // 2. vytvořit nové pole o 1 větší
    int velikost = staryPocet +1;
    int* novePole;
    novePole = new int[velikost];

    // 3. překopírovat staré hodnoty

     for (int j = 0; j < staryPocet; ++j) {
         novePole[j] = m_data[stanice][j];
     }

    // 4. uložit novou hodnotu na konec
    novePole[staryPocet] = hodnota;
    // 5. delete[] starého řádku
    delete[] m_data[stanice];
    // 6. přesměrovat m_data[stanice]
    m_data[stanice] = novePole;
    // 7. zvýšit m_pocMereni[stanice]
    m_pocMereni[stanice]++;
}
int Meteostanice::pocetStanic(){
    return m_pocStanic;
}
