#pragma once
class Passager;
class Vol;
#include"enumfiles.h"
class Reservation
{
private:
	static int seatnumbercount;
	Passager* Psger;
	Vol* Flight;
	int seatnumber;
	ReseSTa etat;
public:
	Reservation(Passager*, Vol*);
	void afficher() const;
};

