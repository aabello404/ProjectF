#pragma once
#include "User.h"
#include "Vol.h"
class Admin :
    public User
{
private:
    string employeeId;
public:
    Admin(string, string, string = "1E");
    Admin(const Admin&) = delete;
    Admin& operator=(const Admin&) = delete;
    void afficher() const;
    void prepareVol(Vol&);
    void annulerVol(Vol&);
};

