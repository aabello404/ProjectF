#pragma once
#include <iostream>
#include "enumfiles.h"
#include"DateH.h"
#include "Reservation.h"
#include <vector>
using namespace std;
class Vol
{
protected:
	DateH* date;
private:
	string flightId;
	string depart;
	string arriver;
	int availableseat;
	vector<Reservation*> reservation;
	statusofflight etat;
public:
	Vol(string, string, string, int, DateH*);
	Vol(const Vol&) = delete;
	Vol& operator=(const Vol&) = delete;
	bool addreservation(Reservation*);
	void cancelflight();
	void prepVol();
	bool cancelreservation(Reservation*);
	virtual void afficher() const;
	void afficherdetails()const;
	virtual double calculePrix();
	bool placedisponible() const;
	virtual ~Vol();
	static string statustring(statusofflight s);
};


