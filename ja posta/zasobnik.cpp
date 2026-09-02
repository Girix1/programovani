#include "zasobnik.h"

Zasobnik::Zasobnik() {
      z_ukazatel = 0;
      z_kapacita = 10;
      z_poleOsob = new Osoba*[z_kapacita];

}
bool Zasobnik::isEmpty(){
    if(z_ukazatel == 0){
        return true;
    }else {
        return false;
    }
}
void Zasobnik::push(Osoba* os){
    kontrolujKapacitu();
    z_poleOsob[z_ukazatel] = os;
    z_ukazatel++;
}
Osoba* Zasobnik::top(){
    if(isEmpty()){
        return nullptr;
    }

    return z_poleOsob[z_ukazatel-1];
}
Osoba* Zasobnik::pop(){
    if(isEmpty()){
        return nullptr;
    }
    z_ukazatel--;
    Osoba* z_odebirana = z_poleOsob[z_ukazatel];
    return z_odebirana;
}
QString Zasobnik::toString(){
    QString seznam = "";

    if(isEmpty()){
        seznam = "zasobnik je prazdny";
    }else{
        for (int i = z_ukazatel -1; i>= 0 ; --i) {
            seznam += z_poleOsob[i]->nazevOsoby + "\n";
        }
    }
    return seznam;
}
void Zasobnik::kontrolujKapacitu(){
    if(z_ukazatel >= z_kapacita * 0.8 ){
        z_kapacita *= 2;
        Osoba** z_vetsiPole = new Osoba*[z_kapacita];
        for (int i = 0; i < z_ukazatel; ++i) {
            z_vetsiPole[i] = z_poleOsob[i];

        }
        delete[] z_poleOsob;
        z_poleOsob = z_vetsiPole;
    }
}
Zasobnik::~Zasobnik(){
    delete[] z_poleOsob;
}