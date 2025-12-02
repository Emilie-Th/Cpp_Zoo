#include "Zoo.h"

#include "KNNDouble.h"
#include "KNNString.h"

// /!\ m_MAX_CAPACITY est static
int Zoo::m_MAX_CAPACITY = 150;

//constructeur par defaut
Zoo::Zoo():
	m_name("unknown"),
	m_animals()
{

}

//constructeur parametre
Zoo::Zoo(const string& name):
	m_name(name),
	m_animals()
{

}

//constructeur par recopie
Zoo::Zoo(const Zoo& zoo) :
	m_name(zoo.m_name),
	m_animals(zoo.m_animals)
{

}


//setters
void Zoo::SetName(const string& name) 
{
	m_name = name;
}

//getters
string Zoo::GetName() 
{
	return m_name;
}


void Zoo::listAnimals() const 
{
	// /!\ à noter .size() renvoie un size_t et non un int donc pour la cohérence i est de type size_t qui est un entier non signé
	for (size_t i = 0; i < m_animals.size(); i++) {
		//-> est comme (* ). cela permet d'accéder à un membre via un pointeur sur un objet
		m_animals[i]->PrintInfo();
		cout << endl;
	}
}

// compare deux animaux (Animal*) suivant leurs noms
bool compareAnimalsByName(Animal* a, Animal* b) 
{
	//-> est comme (* ). cela permet d'accéder à un membre via un pointeur sur un objet
	return a->GetName() < b->GetName();
}

void Zoo::addAnimal(Animal* animal)
{
	// Etape 1 vérifier qu'il y a encore de la place
	// /!\ .size() renvoie un size_t
	if ((int)m_animals.size() >= m_MAX_CAPACITY) {
		cout << "The zoo is full. It's impossible to add another animal." << endl;
	}
	else {
		// lower_bound renvoie un iterator donc pour simplifié auto (laisse le compilateur s'occuper du type)
		// lower_bound(début,fin,élément que on veut insérer, fonction de comparer)
		// -> pour la fonction de comparaison il s'agit d'une fonction qui prend en paramètre deux éléments à comparé donc nous Animal* et retourne un booléen
		// -> création de : bool compareAnimalsByName(Animal* a, Animal* b) , pour comparé par les noms
		 auto pos = lower_bound(
		 	m_animals.begin(),   // début du vecteur
			m_animals.end(),     // fin du vecteur
			animal,            // élément à insérer
			 compareAnimalsByName  // fonction de comparaison
		);
		// insérer le nouvel animal à la place pos
		m_animals.insert(pos, animal);
	}
}

// Première version simple mais pas O(log(n)) alors que vus que m_animals est trié par odre alphabétique on peut avoir du O(log(n)) en reprennant lower_bound
/*
int Zoo::searchAnimalByName(const string & name) 
{
	// /!\ .size() renvoie un size_t
	for (size_t i = 0; i < m_animals.size(); i++) {
		//-> est comme (* ). cela permet d'accéder à un membre via un pointeur sur un objet
		if (m_animals[i]->GetName() == name) {
			return i;
		}
	}
	return -1;
}
*/

// compare un animal (Animal*) avec un nom (string)
bool compareAnimalWithName(Animal* a, const std::string& name) {
	//-> est comme (* ). cela permet d'accéder à un membre via un pointeur sur un objet
	return a->GetName() < name;
}

int Zoo::searchAnimalByName(const string& name)
{
	// lower_bound renvoie un iterator donc pour simplifié auto (laisse le compilateur s'occuper du type)
	// lower_bound(début,fin,élément que on veut insérer, fonction de comparer)
	// -> pour la fonction de comparaison il s'agit d'une fonction qui prend en paramètre deux éléments à comparé donc nous Animal* et retourne un booléen
	// -> création de : bool compareAnimalWithName(Animal* a, const std::string& name) , pour comparé 
	// /!\ si lower_bound ne trouve pas il le place à la fin 
	auto iter = std::lower_bound(
		m_animals.begin(),
		m_animals.end(),
		name,                       
		compareAnimalWithName        
	);

	// il faut vérifier si le nom à était trouvé donc si différent de end et vérifier si c'est bien le bon nom car lower_bound 
	// renvoie la possition ou serrait l'animal mais ne vérifie pas que c'est exactement le bon
	// *iter permet d'avoir un Animal* et on peut donc appeler GetName de Animal
	//-> est comme (* ). cela permet d'accéder à un membre via un pointeur sur un objet
	if (iter != m_animals.end() && (*iter)->GetName() == name) {
		// on peut soustraire les itérateurs donc on peut avoir la distance = index
		int idx =(int) (iter - m_animals.begin());
		return idx;
	}

	return -1;
}

void Zoo::removeAnimalByName(const string& name) 
{
	int idx = searchAnimalByName(name);
	if (idx == -1) {
		cout << "This animal is not present in the zoo." << endl;
		return;
	}
	delete m_animals[idx]; // delete supprime l'objet en mémoire car /!\ si que erase on à une perte de mémoire car supprime que le pointeur dans le vector
	// /!\ erase prend un iterateur et pas un index
	// /!\ supprime que le pointeur dans le vector mais le pointeur existe toujours
	m_animals.erase(m_animals.begin() + idx);
}


double Zoo::averageAgeForType(const string& type)
{
	int sumAge = 0;
	int nbAnimal = 0;
	// /!\ .size() renvoie un size_t
	for (size_t i = 0; i < m_animals.size(); i++) {
		//-> est comme (* ). cela permet d'accéder à un membre via un pointeur sur un objet
		if (m_animals[i]->GetType() == type) {
			sumAge += m_animals[i]->GetAge();
			nbAnimal++;
		}
	}
	if (nbAnimal == 0) {
		return 0.0;
	}
	else {
		return (double)sumAge / nbAnimal;
	}
}

string Zoo::predictTypeWithKNN(Animal* a, int k, const string& modeKNN)
{
	// Etape 1 : données d'apprentissage
	vector<pair<double, double>> numericalData; //weight et height
	vector<vector<string>> stringData;  //color, diet,habitat,sound

	// remplir les données d'apprentissage avec les animaux présent dans le zoo (m_animals)
	for (size_t i = 0; i < m_animals.size(); ++i) {
		Animal* Acurrent = m_animals[i];

		//remplir numericalData
		//-> est comme (* ). cela permet d'accéder à un membre via un pointeur sur un objet
		numericalData.push_back(
			std::make_pair(Acurrent->GetWeight(), Acurrent->GetHeight())
		);

		//remplir stringData
		vector<string> attributs;
		attributs.push_back(Acurrent->GetColor());
		attributs.push_back(Acurrent->GetDiet());
		attributs.push_back(Acurrent->GetHabitat());
		attributs.push_back(Acurrent->GetSounds());
		stringData.push_back(attributs);
	}

	// Etape 2 : données de la cible = animal à classer
	pair<double, double> targetNum(
		a->GetWeight(),
		a->GetHeight()
	);

	vector<string> targetStr;
	targetStr.push_back(a->GetColor());
	targetStr.push_back(a->GetDiet());
	targetStr.push_back(a->GetHabitat());
	targetStr.push_back(a->GetSounds());

	// Etape 3 : Appel du KNN suivant le mode "numerical" ou "categorical"

	vector<int> neighbors;

	if (modeKNN == "numerical") {
		KNNDouble knn(k);
		neighbors = knn.findNearestNeighbours(numericalData, targetNum);
	}
	else if (modeKNN == "categorical") {
		KNNString knn(k);
		neighbors = knn.findNearestNeighbours(stringData, targetStr);
	}
	else {
		return "";
	}

	// Etape 4 : Decision sur le type
	int MammalCounts = 0;
	int BirdCounts = 0;
	int ReptileCounts = 0;

	for (size_t i = 0; i < neighbors.size(); ++i) {
		int idx = neighbors[i]; // récupérer l'index
		string type = m_animals[idx]->GetType();  // récupérer le type de l'animal via l'index

		if (type == "Mammal") {
			MammalCounts++;
		}
		else if (type == "Bird") {
			BirdCounts++;
		}
		else if (type == "Reptile") {
			ReptileCounts++;
		}
	}

string BestType = "Mammal"; // défini par défaut puis on comparera
int BestCount = MammalCounts;

if (BirdCounts > BestCount) {
	BestCount = BirdCounts;
	BestType = "Bird";
}

if (ReptileCounts > BestCount) {
	BestCount = ReptileCounts;
	BestType = "Reptile";
}

	return BestType;
}
