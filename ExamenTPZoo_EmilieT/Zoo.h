#ifndef ZOO_H
#define ZOO_H

#include <string>
#include <iostream>
#include <vector>
#include "Animal.h"
using namespace std;

class Zoo {
private:
	string m_name; //Nom du Zoo
	static int m_MAX_CAPACITY; // la capacite maximal du Zoo
	vector<Animal*> m_animals; // les animaux dans le Zoo

public:
	//constructeur par defaut
	Zoo();
	//constructeur parametre
	Zoo(const string& name);
	//constructeur par recopie
	Zoo(const Zoo& zoo);

	//setters
	void SetName(const string& name);

	//getters
	string GetName();

	void listAnimals() const;

	// Première idée mettre un const Animal& animal mais /!\ animals stock des pointeurs ! donc il faut un pointeur
	void addAnimal(Animal* animal);

	int searchAnimalByName(const string& name);

	void removeAnimalByName(const string& name);

	double averageAgeForType(const string& type);

	string predictTypeWithKNN(Animal* a, int k, const string& modeKNN);

};

#endif
