#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>
#include <iostream>
using namespace std;

class Animal {
private:
	string m_name; //nom de l'animal
	string m_color; //couleur de l'animal
	string m_diet; //regime de l'animal
	string m_habitat; // habitat de l'animal
	string m_sounds; // son de l'annimal
	bool m_isPet; // si l'animal est considere comme animal de compagnie
	int m_age; // son age
	double m_weight; // son poids
	double m_height; //sa taille



public:
	//constructeur par defaut
	Animal();
	//constructeur parametre
	Animal(const string& name,const string& color,const string& diet,const string& habitat,const string& sounds, bool isPet, int age, double weight, double height);
	//constructeur par recopie
	Animal(const Animal& animal);

	//setters
	void SetName(const string& name); 
	void SetColor(const string& color);
	void SetDiet(const string& diet);
	void SetHabitat(const string& habitat);
	void SetSounds(const string& souds);
	void SetIsPet(bool isPet); 
	void SetAge(int age); 
	void SetWeight(double weight); 
	void SetHeight(double height);

	//getters
	string GetName() const;
	string GetColor() const;
	string GetDiet() const;
	string GetHabitat() const;
	string GetSounds() const;
	bool GetIsPet() const;
	int GetAge() const;
	double GetWeight() const;
	double GetHeight() const;

	virtual string GetType() const;


	void MakeSound();

	virtual void PrintInfo() const;
};

#endif
