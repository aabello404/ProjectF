#pragma once
#include "Vol.h"
class Volinternationale :
    public Vol
{
private:
    bool VisaRequired;
public:
    Volinternationale(string, string, string, int, DateH*);
    Volinternationale(const Volinternationale&) = delete;
    Volinternationale& operator=(const Volinternationale&) = delete;
    double calculePrix();
    void afficher() const;
};

