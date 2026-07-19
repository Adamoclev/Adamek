#include "Vybaveni.h"

using namespace std;
int Vybaveni::pocetKusu = 0;

Vybaveni::Vybaveni(string k, double h)
{
    kodOznaceni = k;
    hmotnost = h;
    pocetKusu++;
}
Vybaveni::~Vybaveni()
{
    pocetKusu--;
}
int Vybaveni::getPocetKusu()
{
    return pocetKusu;
}
