#include "PalnaZbran.h"
using namespace std;


PalnaZbran::PalnaZbran(string k, double h, int ka) : Vybaveni(k, h)
{
    kadence = ka;
}
void PalnaZbran::PripravKAkci() 
{
    cout << "Nabijeni zbrane " << kodOznaceni << ", nastaveni kadence zbrane na " << kadence << endl;
    
}
PalnaZbran PalnaZbran::operator+(const PalnaZbran& p)
{
    string NovZbran = this->kodOznaceni + " a " + p.kodOznaceni;
    double NovHm = this->hmotnost + p.hmotnost;
    int NovKa = this->kadence + p.kadence;
    return PalnaZbran(NovZbran, NovHm, NovKa);
}