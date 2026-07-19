#include <iostream>
#include "PalnaZbran.h"
#include "BalistickaOchrana.h"
#include "Vybaveni.h"

using namespace std;

int main()
{
    cout << Vybaveni::getPocetKusu() << endl;
    PalnaZbran *zbran1 = new PalnaZbran("M4A1", 3.5, 800);
    PalnaZbran *zbran2 = new PalnaZbran("M203", 1.5, 100);
    BalistickaOchrana *vesta = new BalistickaOchrana("Vesta", 5.5, 2);
    cout << Vybaveni::getPocetKusu() << endl;

    Vybaveni *pole[3];
    pole[0] = zbran1;
    pole[1] = zbran2;
    pole[2] = vesta;

    for (int i = 0; i < 3; i++)
    {
        pole[i]->PripravKAkci();
    }

    PalnaZbran komplet = *zbran1 + *zbran2;

    cout << komplet << endl;

    komplet.PripravKAkci();
    delete zbran1;
    delete zbran2;
    delete vesta;
    cout << "Konecny pocet kusu v evidenci: " << Vybaveni::getPocetKusu() << "\n";
}