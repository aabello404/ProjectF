#pragma once
#include <iostream>
using namespace std;
class DateH
{

private:
    int jour;
    int mois;
    int annee;
    bool dateValide(int j, int m, int a) const;
    bool estbessixtile(int a) const;
public:
    DateH(int j = 1, int m = 1, int a = 2000);
    void afficher() const;
    friend class Volinterieur;
};
