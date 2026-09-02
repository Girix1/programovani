#ifndef FRONTA_H
#define FRONTA_H

#include "osoba.h"

class Fronta
{
public:
    // TODO 1: ukazatel na PRVNÍ osobu ve frontě
    Osoba* prvni;
    // TODO 2: ukazatel na POSLEDNÍ osobu ve frontě
    Osoba* posledni;
    // TODO 3: konstruktor bez parametrů - jen deklaruj
    Fronta();
    // TODO 4: metoda pridej - přijme ukazatel na Osobu, nic nevrací
    //         (přemýšlej, jak se jmenuje operace "vložit na konec fronty" anglicky - enqueue)
    void pridej(Osoba* os);
    // TODO 5: metoda odeber - nic nedostane, VRÁTÍ ukazatel na Osobu
    //         (opak - "vzít ze začátku" - dequeue)
    Osoba* odeber();
    // TODO 6: metoda jePrazdna - nic nedostane, vrátí true/false
    bool jePrazdna();
    // metoda co vypise vsechny ve fronte
    QString toString();
};

#endif // FRONTA_H