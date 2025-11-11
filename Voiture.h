#pragma once
#include"Vehicule.h"
class Voiture :public Vehicules
{
protected:
	float vitesse;
public:
	Voiture(string, string, float);
	void afficher() const override;
	float accelerer() override;
	~Voiture();
};

