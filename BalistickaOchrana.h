#ifndef BALISTICKAOCHRANA_H 
#define BALISTICKAOCHRANA_H
#include "Vybaveni.h"
using namespace std;

class BalistickaOchrana : public Vybaveni
{
private:
    int tridaOdolnosti;
public:
    BalistickaOchrana(string k, double h, int to);
    void PripravKAkci() override;
};



#endif