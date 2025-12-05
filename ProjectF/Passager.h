#pragma once
#include "User.h"
#include "Reservation.h"
#include <vector>
class Vol;
class Passager :
    public User
{
private:
    string numerodpass;
   vector< Vol*> flight;
public:
    Passager(string, string, string = "A11395337");
    Passager(const Passager&) = delete;
    Passager& operator=(const Passager&) = delete;
    void afficher()const;
    Reservation* resrverVol(Vol&);
    ~Passager();
    void anullerres(Vol&,Reservation*);

};

