#pragma once
#include "Voiture.h"
class Classique : virtual public Voiture
{
protected:
    float quantiteFuel;

public:
    Classique(string m, string mo, float v, float qf);
    void afficher() const override;
    float accelerer() override;
    float calculerFuel() const;
    ~Classique();
};

