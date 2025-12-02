#ifndef BIRD_H
#define BIRD_H

#include "Animal.h"
#include <string>
#include <iostream>
using namespace std;

class Bird : public Animal {
private:
	double m_wingspan; //envergure

public:
	//constructeur par defaut
	Bird();
	//constructeur parametre
	Bird(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height, double m_wingspan);
	//constructeur par recopie
	Bird(const Bird& bird);

	//setters
	void SetWingspan(double m_wingspan);

	//getters
	double GetWingspan();

	string GetType() const override;

	void PrintInfo() const override;
};

#endif
