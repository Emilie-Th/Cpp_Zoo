#include "Animal.h"

#include <string>
#include <iostream>
using namespace std;

//constructeur par defaut
Animal::Animal() :
	m_name("unknown"),
	m_color("unknown"),
	m_diet("unknown"),
	m_habitat("unknown"),
	m_sounds("unknown"),
	m_isPet(false),
	m_age(0),
	m_weight(0.0),
	m_height(0.0)
{
}

//constructeur parametre
Animal::Animal(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height) :
	m_name(name),
	m_color(color),
	m_diet(diet),
	m_habitat(habitat),
	m_sounds(sounds),
	m_isPet(isPet),
	m_age(age),
	m_weight(weight),
	m_height(height)
{

}

//constructeur par recopie
Animal::Animal(const Animal& animal) :
	m_name(animal.m_name),
	m_color(animal.m_color),
	m_diet(animal.m_diet),
	m_habitat(animal.m_habitat),
	m_sounds(animal.m_sounds),
	m_isPet(animal.m_isPet),
	m_age(animal.m_age),
	m_weight(animal.m_weight),
	m_height(animal.m_height)

{
}


//setters
void Animal::SetName(const string& name)
{
	m_name = name;
}

void Animal::SetColor(const string& color)
{
	m_color = color;
}

void Animal::SetDiet(const string& diet)
{
	m_diet = diet;
}

void Animal::SetHabitat(const string& habitat)
{
	m_habitat = habitat;
}

void Animal::SetSounds(const string& souds)
{
	m_sounds = souds;
}

void Animal::SetIsPet(bool isPet)
{
	m_isPet = isPet;
}

void Animal::SetAge(int age)
{
	m_age = age;
}

void Animal::SetWeight(double weight)
{
	m_weight = weight;
}

void Animal::SetHeight(double height)
{
	m_height = height;
}


//getters
string Animal::GetName() const
{
	return m_name;
}

string Animal::GetColor() const
{
	return m_color;
}

string Animal::GetDiet() const
{
	return m_diet;
}

string Animal::GetHabitat() const
{
	return m_habitat;
}

string Animal::GetSounds() const
{
	return m_sounds;
}

bool Animal::GetIsPet() const
{
	return m_isPet;
}

int Animal::GetAge() const
{
	return m_age;
}

double Animal::GetWeight() const
{
	return m_weight;
}

double Animal::GetHeight() const
{
	return m_height;
}


string Animal::GetType() const
{
	return "Animal";
}


void Animal::MakeSound()
{
	cout << m_sounds;
}

void Animal::PrintInfo() const {
	cout << "Animal of unknown type : " << endl;
	cout << "Name : " << m_name << endl;
	cout << "Color : " << m_color << endl;
	cout << "Diet : " << m_diet << endl;
	cout << "Habitat : " << m_habitat << endl;
	cout << "Age : " << m_age <<"'s old" << endl;
	if (m_isPet) {
		cout << "This animal is a pet" << endl;
	}
	else {
		cout << "This animal is not a pet" << endl;
	}
	cout << "Weight : " << m_weight << "kg" << endl;
	cout << "Height : " << m_height << "cm" << endl;
}

