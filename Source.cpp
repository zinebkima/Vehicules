#include <iostream>
#include "Vehicule.h"
#include "Voiture.h"
#include "Classique.h"
#include "Electrique.h"
#include "Hybride.h"



int main()
{
    cout << "****** VEHICULE ******" << endl;
    Vehicules* v1 = new Voiture("123-AZ", "Toyota", 120);
    v1->afficher();
    cout << "Nouvelle vitesse : " << v1->accelerer() << " km/h" << endl;
    delete v1;

    cout << "****** CLASSIC******" << endl;
    Classique c1("456-BB", "Mercedes", 110, 50);
    c1.afficher();
    cout << "Fuel restant apres acceleration : " << c1.accelerer() << " L" << endl;

    cout << "*******ELECTRIQUE ******" << endl;
    Electrique e1("789-CC", "Tesla", 180, 80);
    e1.afficher();
    cout << "Charge restante apres acceleration : " << e1.accelerer() << " %" << endl;

    cout << "********  HYBRIDE ******" << endl;
    Hybride h1("999-DD", "BMW Hybride", 140, 30, 60);
    h1.afficher();
    cout << "Vitesse apres acceleration : " << h1.accelerer() << " km/h" << endl;

    
    return 0;
}