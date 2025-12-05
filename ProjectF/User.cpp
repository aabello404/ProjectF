#include "User.h"
#include "Passager.h"

int User::id_count = 0;
User::User(string name, string eml) :nom(name), email(eml)
{
	id = ++id_count;
}

bool User::is_connected() const
{
	return status;
}



void User::afficher() const
{
	cout << "******* INFO USER *******" << endl;
	cout << "Nom: " << this->nom << endl;
	cout << "Email: " << this->email << endl;
}


void User::login()
{
	string eml;
	int ident;
	cout << "Hello Mr. " << this->nom << endl;
	cout << "Entrer votre ID" << endl;
	cin >> ident;
	cin.ignore();
	cout << "Entrer votre Email " << endl;
	getline(cin, eml);
	if (this->id == ident && this->email == eml)
	{
		this->status = true;
		return;
	}
	else {
		cout << "Email ou ID incorrect!" << endl;
		this->login();
	}
}

void User::logout()
{
	this->status = false;
}

User::~User()
{
}
