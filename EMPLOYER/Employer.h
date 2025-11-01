#pragma once
#include <iostream>
using namespace std;

class Employer
{
private:
	static int  ma;
	string name;
	int indice_salaire;
	static int val;
protected:
	int matricule;
public:
	Employer(string, int );
	void afficher()const;
	float calcule_salaire( )const;
	 
};

