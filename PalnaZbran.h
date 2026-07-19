#ifndef PALNAZBRAN_H
#define PALNAZBRAN_H
#include "Vybaveni.h"
using namespace std;

class PalnaZbran : public Vybaveni
{
private:
    int kadence;

public:
    PalnaZbran(string k, double h, int ka);
    void PripravKAkci() override;
    PalnaZbran operator+(const PalnaZbran &druha);
};

#endif