#include <iostream>
#include "Employer.h"
#include "Employer_res.h"


int Employer::ma =0;
int Employer::val = 100;
Employer::Employer(string n, int ind )
{
	ma ++;
	this->matricule = ma;
	//val = 10;
	this->name = n;
	this->indice_salaire = ind;
	//float s = calcule_salaire(ind);
}

void Employer::afficher() const
{ 
	// cout << "******info employer******" << endl;
	cout << "le nom de employer:" << this->name << endl;
	cout << "le matricule de employer:" << this->matricule << endl;
	cout << "indice salarial d'employer:" << this->indice_salaire << endl;
	 
}

float Employer::calcule_salaire() const
{ 
	return (this->indice_salaire * val);
	   
}
 





int main()
{
	Employer E1("aya", 1);
	Employer E2("imane", 2);
	Employer E3("sabrine", 1);
	Employer E4("salma", 1);
	Employer E5("khadija", 4);
	Employer E6("ghizlen", 8);
	//E1.afficher();
	Employer_res Er("maryem", 1, 6);
	Er.Add_Employer(&E1);
	Er.Add_Employer(&E2);
	Er.Add_Employer(&E3);
	Er.Add_Employer(&E4);
	Er.Add_Employer(&E5);
	Er.Add_Employer(&E6);
	 
	Er.afficher();
}
