
#include "Header.h"


int main()
{
    
    DateH* D1 = new DateH(2, 4, 2026);
    DateH* D2 = new DateH(5, 12, 2025);
    Admin A("Sz", "23", "23&");
    Volinterieur R("A23D", "CASABLANCA", "AGADIR", 40, D1, 2.5);
    Volinterieur T("A24D", "CASABLANCA", "TANGER", 40, D2, 2.5);
    Vol& V1 = R;
    Vol& V2 = T;
    cout << "=========== affichage de Vol avant reservation =======\n" << endl;
    V2.afficher();
    Passager* PA = new Passager("Abbas", "aa", "A11395337");
    Passager* PH = new Passager("Hadiza", "a", "A11395345");
    PH->afficher();
   
    Reservation* rPA = PA->resrverVol(V2);
    Reservation* rPH = PH->resrverVol(V2);
    Reservation* rPA2 = PA->resrverVol(V1);
 
    cout << "=========== affichage de Vol apres reservation =======\n" << endl;
    V2.afficher();
  
   

    PH->anullerres(V2, rPH);
    cout << "=========== affichage de Vol apres PH a annule son reservation =======\n" << endl;
    V2.afficher();
    A.annulerVol(V2);
    cout << "=========== affichage de Vol apres annulation par admin =======\n" << endl;
    V2.afficher();

    cout << "=========== affichage de passager son etat de son reservation =======\n" << endl;
    PH->afficher();

    delete D1, D2, rPA, rPH;


  
}


/*
    PA->login();
   PH->login();

  //  P.afficher();

   cout << "=========== affichage de PA =======\n" << endl;
   PA->afficher();
   cout << "=========== affichage de PH =======\n" << endl;
   PH->afficher();*/