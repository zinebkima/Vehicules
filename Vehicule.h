#pragma once
#include<iostream>
using namespace std;
class Vehicules
{
private:
	string matricule;
	string modele;
public:
	Vehicules(string, string);
	 virtual void afficher() const;
	 virtual float accelerer() = 0;
	~Vehicules();
};

