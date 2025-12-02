#include "Mammal.h"

//constructeur par defaut
Mammal::Mammal() :
	Animal(),
	m_furColor("unknown")
{

}

//constructeur parametre
Mammal::Mammal(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height, const string& furColor) :
	Animal(name, color, diet, habitat, sounds, isPet, age, weight, height),
	m_furColor(furColor)
{

}

//constructeur par recopie
Mammal::Mammal(const Mammal& mammal):
	Animal(mammal),
	m_furColor(mammal.m_furColor)
{

}

//setters
void Mammal::SetFurColor(const string& furColor)
{
	m_furColor = furColor;
}

//getters
string Mammal::GetFurColor()
{
	return m_furColor;
}

string Mammal::GetType() const
{
	return "Mammal";
}

void Mammal::PrintInfo() const
{
	cout << "Animal of type Mammal : " << endl;
	cout << "Name : " << GetName() << endl;
	cout << "Color : " << GetColor() << endl;
	cout << "Fur Color : " << m_furColor << endl;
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