#pragma once
#include "Vol.h"
class Volinterieur :
    public Vol
{
private:
    double tauxlocaux;
    static double prixPRmoi(DateH* d1);
public:
    Volinterieur(string, string, string, int, DateH*, double);
    Volinterieur(const Volinterieur&) = delete;
    Volinterieur& operator=(const Volinterieur&) = delete;
    double calculePrix() ;
    void afficher() const;


};

