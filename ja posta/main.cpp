#include "fronta.h"
#include "osoba.h"
#include "zasobnik.h"
#include <QDebug>
#include "mainwindow.h"
#include <QApplication>
using namespace std;

int main(int argc, char *argv[])
{

    QApplication aplikace(argc, argv);

    MainWindow okno;
    okno.show();

    return aplikace.exec();


    /* TADY SE NACHAZI KONZOLOVA TESTOVACI VERZE

    Fronta fronta;
    Zasobnik zasobnik;
    Zasobnik zasobnik2;
    Zasobnik zasobnik3;
    //Vytvoř ukazatel jménem osoba, který bude ukazovat na nový objekt typu Osoba, a při vytvoření toho objektu nastav jeho jméno na "tomas".
    Osoba* osoba = new Osoba("tomas");
    fronta.pridej(osoba);
    Osoba* osoba2 = new Osoba("petr");
    fronta.pridej(osoba2);
    Osoba* osoba3 = new Osoba("anna");
    fronta.pridej(osoba3);

    //qDebug() << "prvni osoba je:" << fronta.prvni->nazevOsoby;
    //qDebug() << "posledni osoba je:" << fronta.posledni->nazevOsoby;

    Osoba* odebrana = fronta.odeber();
    zasobnik.push(odebrana);

    Osoba* odebrana2 = fronta.odeber();
    zasobnik.push(odebrana2);
    Osoba* odebrana3 = fronta.odeber();
    zasobnik.push(odebrana3);

    qDebug() << fronta.jePrazdna();
    //qDebug() << "odebrana osoba je:" << odebrana->nazevOsoby;
    //qDebug() << "nova prvni osoba je:" << fronta.prvni->nazevOsoby;
    //qDebug() << "nova posledni osoba je:" << fronta.posledni->nazevOsoby;

    Fronta cekarna;
    Osoba* clovek = new Osoba("hooman");
    cekarna.pridej(clovek);
    qDebug() << "jePrazdna je" << cekarna.jePrazdna();
    Osoba* odebirana = cekarna.odeber();
    qDebug() << "jePrazdna je" << cekarna.jePrazdna();


    qDebug() << fronta.toString();
    //Osoba* z_odebirana = zasobnik.pop();
    //qDebug() << fronta.toString();
    qDebug() << "v zasobniku je" << zasobnik.toString();
    Osoba* top = zasobnik.top();
    if(top != nullptr){
        qDebug() << "na vrchu zasobniku je" << top->nazevOsoby;
    }else{
        qDebug() << "na vrchu zasobniku nikdo neni protoze je prazdny";
    }


    return 0;
*/
}
