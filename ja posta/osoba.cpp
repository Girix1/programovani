#include "osoba.h"
Osoba::Osoba(){
    nazevOsoby = "";
    dalsi = nullptr;
    poradoveCislo = 0;
}

Osoba::Osoba(QString nazevOsoby) : nazevOsoby(nazevOsoby){
    dalsi = nullptr;
    poradoveCislo = 0;
}
