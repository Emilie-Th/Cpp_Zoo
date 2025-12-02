#include "Bird.h"

//constructeur par defaut
Bird::Bird() :
	Animal(),
	m_wingspan(0.0)
{

}

//constructeur parametre
Bird::Bird(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height, double wingspan) :
	Animal(name, color, diet, habitat, sounds, isPet, age, weight, height),
	m_wingspan(wingspan)
{

}

//constructeur par recopie
Bird::Bird(const Bird& bird) :
	Animal(bird),
	m_wingspan(bird.m_wingspan)
{

}

//setters
void Bird::SetWingspan(double wingspan)
{
	m_wingspan = wingspan;
}

//getters
double Bird::GetWingspan()
{
	return m_wingspan;
}

string Bird::GetType() const
{
	return "Bird";
}

void Bird::PrintInfo() const
{
	cout << "Animal of type Bird : " << endl;
	cout << "Name : " << GetName() << endl;
	cout << "Color : " << GetColor() << endl;
	cout << "Wingspan : " << m_wingspan << endl;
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