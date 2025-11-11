#include "Classique.h"

Classique::Classique(string m, string mo, float v, float qf):Voiture(m, mo,v), quantiteFuel(qf)
{
}

void Classique::afficher() const
{
    Voiture::afficher();
    cout << "Vitesse: " << vitesse << " km/h" << endl;
    cout << "Fuel: " << quantiteFuel << " L" << endl;
    cout << "la quantite de fuel de cette voiture  : " << calculerFuel() << " km" << endl;
}

float Classique::accelerer()
{
    cout << "Classic accelere..." << endl;
    return vitesse + 5;
}

float Classique::calculerFuel() const
{
    return quantiteFuel * 10;
}

Classique::~Classique()
{
    cout << "call for destructor classique " << endl;
}

