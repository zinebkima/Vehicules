#pragma once
#include "Voiture.h"
class Electrique : virtual public Voiture
{
protected:
	float quantiteCharge;

public:
	Electrique(string m, string mo, float v, float qc);
	void afficher() const override;
	float accelerer() override;
	float calculerQuantiteCharge() const;
	~Electrique();
};

