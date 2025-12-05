#include "Volinterieur.h"

double Volinterieur::prixPRmoi(DateH* dt)
{
    double Tfare[12] = { 4000,5000,1200,3000,1000,2400,1300,6100,4500,2390,4190,5000 };
    return Tfare[dt->mois-1];
}

Volinterieur::Volinterieur(string id, string dep, string arr, int nbs, DateH* d1, double tx)
    :Vol(id,dep,arr,nbs,d1), tauxlocaux(tx)
{
}

double Volinterieur::calculePrix() 
{
    double price =( prixPRmoi(this->date)*(1+(this->tauxlocaux/100)));
    return price;
}

void Volinterieur::afficher() const
{
    cout << "====Flight interieur==== " << endl;
    cout << "Taux locale: " << this->tauxlocaux << " %" << endl;
    Vol::afficher();
    
}
