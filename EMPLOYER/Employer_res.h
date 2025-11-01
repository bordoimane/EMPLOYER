#pragma once
#include "Employer.h"
#include <iostream>
using namespace std;
class Employer_res : public Employer
{   private:
	int nbr_resp;
	Employer** e;
	int id;
public:
	Employer_res(string n, int ind, int nbr);
	void afficher()const;
	void Add_Employer(Employer*);

};

