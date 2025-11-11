
#include <iostream>
#include "Vehicule.h"

Vehicules::Vehicules(string m, string mo):matricule(m),modele(mo)
{
}

 void Vehicules::afficher() const
{
	cout << "la matricule est " << matricule << "et le modele est" << modele << endl;
}

 Vehicules::~Vehicules()
 {
	 cout << "call for destructor vehicule" << endl;
 }
