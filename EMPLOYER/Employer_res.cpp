#include "Employer_res.h"

Employer_res::Employer_res(string n, int ind, int nbr):Employer(n,ind)
{
	id = 0;
	this->nbr_resp = nbr;
	this->e = new Employer*[nbr];
	for (int i = 0; i < this->nbr_resp; i++)
	{
		this->e[i] = nullptr;
	}
}

void Employer_res::afficher()const
{
	Employer::afficher();
	cout << "info de employer responsable :" << endl;
	Employer::afficher();
	cout << "le nbr des employer sous leurs ordre du respensable:" <<this->nbr_resp<<endl;
	cout << "info sur les inf hierarchiques directs" << endl;
	for (int i = 0; i < this->nbr_resp; i++)
	{
		e[i]->afficher();
	}

}

void Employer_res::Add_Employer(Employer* E) 
{
	if (this->id < this->nbr_resp)
	{
		this->e[id] = E;
		this->id++;
	}
	else {
		cout << "il a depasser son nbr max" << endl;
	}
}