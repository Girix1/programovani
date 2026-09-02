#ifndef OSOBA_H
#define OSOBA_H

#include <QString>

class Osoba
{
public:
    // TODO 1: jméno osoby - jaký typ použiješ pro text v Qt?
    QString nazevOsoby;

    // TODO 2: pořadové číslo (int)
    int poradoveCislo;
    // TODO 3: ukazatel na další osobu ve frontě (na jaký typ bude ukazatel ukazovat?)
    Osoba* dalsi;
    // TODO 4: deklaruj konstruktor bez parametrů
    Osoba();
    Osoba(QString nazevOsoby);
};

#endif // OSOBA_H
