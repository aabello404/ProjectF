#pragma once
#include <iostream>
#include <string>
using namespace std;
class User
{
private:
	static int id_count;
	string nom;
	int id;
	string email;
	bool status = false;
public:
	User(string, string);
	User(const User&) = delete;
	User& operator=(const User&) = delete;
	bool is_connected() const;
	virtual void afficher() const;
	void login();
	void logout();
	virtual ~User();
};
