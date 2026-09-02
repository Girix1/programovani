#ifndef ZASOBNIK_H
#define ZASOBNIK_H

#include "osoba.h"
class Zasobnik
{
private:
    Osoba** z_poleOsob;
    int z_ukazatel;
    int z_kapacita;

public:
    Zasobnik();
    void push(Osoba* os);
    Osoba* pop();
    Osoba* top();
    bool isEmpty();
    QString toString();
    void kontrolujKapacitu();
    ~Zasobnik();
};

#endif // ZASOBNIK_H
