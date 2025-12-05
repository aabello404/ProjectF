#include "Vol.h"

Vol::Vol(string id, string dep, string arr, int nbs, DateH* d1)
	:flightId(id),depart(dep),arriver(arr),availableseat(nbs),date(d1)
{
	this->etat = DISPONIBLE;
}

bool Vol::addreservation(Reservation* R)
{
	if (availableseat > 0)
	{
		reservation.push_back(R);
		availableseat--;
		return true;
	}
	return false;
}
void Vol::cancelflight()
{
	for (auto res:reservation)
	{
		availableseat++;
		reservation.pop_back();
	}
	etat = ANNULE;
	cout << "Vol a ete annule" << endl;
}
void Vol::prepVol()
{
	this->etat = DISPONIBLE;
}
bool Vol::cancelreservation(Reservation* R)
{
	
	if (reservation.size()==0 )  return false;

	auto it = find(reservation.begin(), reservation.end(), R);
	if (it != reservation.end())
	{
		delete* it;
		reservation.erase(it);
		availableseat++;
		reservation.shrink_to_fit();
		return true;

	}
	return false;
}
double Vol::calculePrix()
{
	return 4789;
}
void Vol::afficher() const
{
	if (!this)return;
	cout << "***** INFO VOL ******" << endl;
	cout << "Flight ID:" << this->flightId << endl;
	cout << "Depart: " << this->depart << endl;
	cout << "Arriver: " << this->arriver << endl;
	cout << "Place disponible: " << this->availableseat << endl;
	cout << "Etat du vol: " <<statustring(this->etat)  << endl;
	cout << "Date de depart:";
	this->date->afficher();
	cout << endl;
	cout << "Passengers:\n";
	if (reservation.size() == 0) {
		cout << "Aucune reservation \n";
		return;
	}
	for (auto res : reservation)
	{
		res->afficher();
	}
	cout << endl;
}

void Vol::afficherdetails() const
{
	cout << endl;
	cout << "Flight ID:" << this->flightId << endl;
	cout << "Depart: " << this->depart << endl;
	cout << "Arriver: " << this->arriver << endl;
	cout << "Etat du vol: " << statustring(this->etat) << endl;
	cout << "Date de depart:";
	this->date->afficher();
	cout << endl;
}

bool Vol::placedisponible() const
{
	return this->availableseat > 0;
}
string Vol::statustring(statusofflight s)
{
	switch (s)
	{
	case DISPONIBLE: return "DISPONIBLE";
	case ANNULE:return "ANNULE";
	}
	return "PENDING";
	
}
Vol::~Vol()
{

}



