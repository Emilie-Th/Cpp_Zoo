#ifndef MAMMAL_H
#define MAMMAL_H

#include "Animal.h"
#include <string>
#include <iostream>
using namespace std;

class Mammal : public Animal {
private:
	string m_furColor; //couleur de la fourrure

public:
	//constructeur par defaut
	Mammal();
	//constructeur parametre
	Mammal(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height,const string& furColor);
	//constructeur par recopie
	Mammal(const Mammal& mamal);

	//setters
	void SetFurColor(const string& furColor);

	//getters
	string GetFurColor();

	string GetType() const override;


	void PrintInfo() const override;
};

#endif
