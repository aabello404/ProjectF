#include "DateH.h"

bool DateH::dateValide(int j, int m, int a) const
{
    if (a < 0 || m < 1 || m >12 || j < 1) return false;
    int jourParMois[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    if (estbessixtile(a)) jourParMois[1] = 29;
    return j <= jourParMois[m - 1];
}

bool DateH::estbessixtile(int a) const
{
    return ((a % 4 == 0 && a % 100 != 0) || (a % 400 == 0));
}

DateH::DateH(int j, int m, int a)

{
    if (dateValide(j, m, a)) {
        this->jour = j;
        this->mois = m;
        this->annee = a;
    }
    else {
        jour = 1; mois = 1; annee = 2000;
    }
}

void DateH::afficher() const
{
    cout << jour << "/" << mois << "/" << annee << " ";

}
