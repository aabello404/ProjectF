#include "Passager.h"
#include "Vol.h"

Passager::Passager(string name, string eml, string passnum) 
	:User(name, eml), numerodpass(passnum)
{	
}

void Passager::afficher() const
{
	User::afficher();
	cout << "Numero Passport: " << this->numerodpass << endl;
	if (flight.size() == 0)
	{
		cout << "Ce passager n'a effectue aucune reservation" << endl;
		return;
	}
	for (auto vol:flight)
	{
		vol->afficherdetails();
	}

}



Reservation* Passager::resrverVol(Vol& V)
{
	/*if (!this->is_connected()) {
		cout << "Please LOG IN to proceed" << endl;
		return nullptr;
	}*/
	if (!V.placedisponible())
	{
		cout << "No seats available" << endl;
		return nullptr;
	}
	Reservation* R = new Reservation(this, &V);
	if (V.addreservation(R) && flight.size()<10) {
		this->flight.push_back(&V);
		cout << "Vol reserver " << endl;
		return R;

	}
	cout << "Vol not boked" << endl;
	return nullptr;
}

Passager::~Passager()
{
}

void Passager::anullerres(Vol&V,Reservation*R)
{

	if (!V.cancelreservation(R)) {
		cout << "unexpected error" << endl;
		return;
	}
	cout << "Reservation est annule" << endl;

}

