#pragma once
#include "Classique.h"
#include "Electrique.h"
class Hybride :public Classique , public Electrique
{
public:
    Hybride(string m, string mo, float v, float  qf, float qc);
    void afficher() const override;
    float accelerer() override;
    float calculerChargeTotale() const;
    ~Hybride();
};

