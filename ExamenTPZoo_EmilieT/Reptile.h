#ifndef REPTILE_H
#define REPTILE_H

#include "Animal.h"
#include <string>
#include <iostream>
using namespace std;

class Reptile : public Animal {
private:
	string m_scalePattern; //motif d'ecailles du repile

public:
	//constructeur par defaut
	Reptile();
	//constructeur parametre
	Reptile(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height, const string& scalePattern);
	//constructeur par recopie
	Reptile(const Reptile& reptile);

	//setters
	void SetScalePattern(const string& scalePattern);

	//getters
	string GetScalePattern();

	string GetType() const override;


	void PrintInfo() const override;
};

#endif
