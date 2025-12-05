#include "Reservation.h"
#include "Passager.h"
#include "Vol.h"
int Reservation::seatnumbercount = 0;
Reservation::Reservation(Passager* P, Vol* V)
{
	Psger=(P);
	Flight=(V);
	this->seatnumber = ++seatnumbercount;
	this->etat = CONFIRME;
}

void Reservation::afficher() const
{
	cout << "Details of the passanger" << endl;
	Psger->afficher();
	cout << "Seat Number: " << this->seatnumber << endl;
}
