#include "BalistickaOchrana.h"
using namespace std;

BalistickaOchrana::BalistickaOchrana(string k, double h, int to) : Vybaveni(k, h)
{
    tridaOdolnosti = to;
}
void BalistickaOchrana::PripravKAkci()
{
    cout << "Kontrola celistvosti balisticke ochrany " << kodOznaceni << " (trida odolnosti: T" << tridaOdolnosti << ")." << endl;
}