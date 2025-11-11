#include "Electrique.h"

Electrique::Electrique(string m, string mo, float v, float qc):Voiture(m, mo, v), quantiteCharge(qc)
{
}

void Electrique::afficher() const
{
    Voiture::afficher();
    cout << "Vitesse: " << vitesse << " km/h" << endl;
    cout << "charge: " << quantiteCharge << " L" << endl;
    cout << "la quantitede charge de cette voiture  : " << calculerQuantiteCharge() << " km" << endl;
    
}

float Electrique::accelerer()
{
    cout << "Classic accelere..." << endl;
    return vitesse + 8;
}

float Electrique::calculerQuantiteCharge() const
{
    return quantiteCharge * 5;
}

Electrique::~Electrique()
{
    cout << "Destructeur Electrique" << endl;
}
