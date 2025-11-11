#include "Voiture.h"

Voiture::Voiture(string m, string mo, float v):Vehicules(m,mo),vitesse(v)
{
}

void Voiture::afficher() const
{
	Vehicules::afficher();
	cout << "la vitesse est: " << vitesse << endl;
}

float Voiture::accelerer()
{
	cout << "Voiture accelere..." << endl;
	return vitesse+10;	
}

Voiture::~Voiture()
{
	cout << "call for destructor voiture" << endl;
}
