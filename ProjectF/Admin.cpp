#include "Admin.h"
#include "Volinterieur.h"
#include "Volinternationale.h"
Admin::Admin(string name, string eml, string eID) :User(name, eml), employeeId(eID)
{
}

void Admin::afficher() const
{
	User::afficher();
	cout << "Employee ID: " << this->employeeId << endl;
}


void Admin::prepareVol(Vol& V)
{
	V.prepVol();
}


void Admin::annulerVol(Vol& V)
{
	V.cancelflight();

}