#include "Reptile.h"

//constructeur par defaut
Reptile::Reptile() :
	Animal(),
	m_scalePattern("unknown")
{

}

//constructeur parametre
Reptile::Reptile(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height, const string& scalePattern) :
	Animal(name, color, diet, habitat, sounds, isPet, age, weight, height),
	m_scalePattern(scalePattern)
{

}

//constructeur par recopie
Reptile::Reptile(const Reptile& reptile) :
	Animal(reptile),
	m_scalePattern(reptile.m_scalePattern)
{

}

//setters
void Reptile::SetScalePattern(const string& scalePattern)
{
	m_scalePattern = scalePattern;
}

//getters
string Reptile::GetScalePattern()
{
	return m_scalePattern;
}

string Reptile::GetType() const
{
	return "Reptile";
}

void Reptile::PrintInfo() const
{
	cout << "Animal of type Reptile : " << endl;
	cout << "Name : " << GetName() << endl;
	cout << "Color : " << GetColor() << endl;
	cout << "Scale Pattern : " << m_scalePattern << endl;
	cout << "Diet : " << GetDiet() << endl;
	cout << "Habitat : " << GetHabitat() << endl;
	cout << "Age : " << GetAge() << "'s old" << endl;
	if (GetIsPet()) {
		cout << "This animal is a pet" << endl;
	}
	else {
		cout << "This animal is not a pet" << endl;
	}
	cout << "Weight : " << GetWeight() << "kg" << endl;
	cout << "Height : " << GetHeight() << "cm" << endl;
}