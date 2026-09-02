#include "fronta.h"
#include <iostream>
#include <qdebug.h>

void Fronta::pridej(Osoba* os){
    if(jePrazdna()){
        // TODO A: fronta byla prázdná - co se má stát s prvni a posledni?
        prvni = os;
        posledni = os;
    } else {
        // TODO B: propoj dosavadního posledního s novou osobou,
        //         pak aktualizuj, kdo je teď posledni
        posledni->dalsi = os;
        posledni = os;
    }
    // TODO C: nová osoba je teď na konci - na co by měl ukazovat JEJÍ dalsi?
    os->dalsi = nullptr;
}
Fronta::Fronta(){
    prvni = nullptr;
    posledni = nullptr;
}
bool Fronta::jePrazdna(){
    if(prvni == nullptr && posledni == nullptr){
        return true;
    }else{
        return false;
    }
}
Osoba* Fronta::odeber(){
    if(jePrazdna()){
       return nullptr;
    }else{
        Osoba* odebirana = prvni;
        prvni = odebirana->dalsi;
        if(prvni == nullptr){
            posledni = nullptr;
        }
        odebirana->dalsi = nullptr;
        return odebirana;
    }
}
QString Fronta::toString(){
    QString seznam = "";

    if(jePrazdna()){
        seznam = "fronta je prazdna";
    }else{
        Osoba* aktualni = prvni;
        while (aktualni != nullptr) {
            seznam += aktualni->nazevOsoby + "\n";
            aktualni = aktualni -> dalsi;
        }
    }
    return seznam;
}