#ifndef VYBAVENI_H
#define VYBAVENI_H
#include <iostream>
#include <string>
using namespace std;
class Vybaveni
{
protected:
    string kodOznaceni;
    double hmotnost;
    static int pocetKusu;

public:
    Vybaveni(string k, double h);

    virtual ~Vybaveni();
    static int getPocetKusu();
    virtual void PripravKAkci() = 0;

    friend ostream &operator<<(ostream &os, const Vybaveni &v)
    {
        os << "[" << v.kodOznaceni << "] (Hmotnost: " << v.hmotnost << " kg).";
        return os;
    }
};

#endif 