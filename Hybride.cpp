#include "Hybride.h"

Hybride::Hybride(string m, string mo, float v, float qf, float qc):Voiture(m, mo, v), Classique(m, mo, v, qf), Electrique(m, mo, v, qc)
{
}

void Hybride::afficher() const
{
    Voiture::afficher(); // affiche matricule + modèle
    cout << "Vitesse : " << vitesse << " km/h" << endl;
    cout << "Fuel : " << quantiteFuel << " L" << endl;
    cout << "Charge : " << quantiteCharge << " kWh" << endl;
    cout << "Autonomie totale : " << calculerChargeTotale() << " km" << endl;
}

float Hybride::accelerer()
{
    cout << "Hybride accelere..." << endl;
    // On combine l’accélération des deux systèmes (moyenne)
    return (Classique::accelerer() + Electrique::accelerer()) / 2;
}


float Hybride::calculerChargeTotale() const
{
    return calculerFuel() + calculerQuantiteCharge();
}

Hybride::~Hybride()
{
    cout << "Destructeur Hybride" << endl;
}
