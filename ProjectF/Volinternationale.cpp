#include "Volinternationale.h"
Volinternationale::Volinternationale(string id, string dep, string arr, int nbs, DateH* D1)
	:Vol(id,dep,arr,nbs,D1)
{
    VisaRequired = true;
}
double Volinternationale::calculePrix() 
{
    return 4500;
}
void Volinternationale::afficher() const
{
    cout << "====Flight internationale==== " << endl;
    Vol::afficher();
    cout << ((VisaRequired) ? "Visa required" : "NO Visa required") << endl;

}