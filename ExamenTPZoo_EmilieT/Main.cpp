// ExamenTPZoo_EmilieT : un fichier 'Main.cpp' permet l'exécution du programme via une fonction main. Le programme commence et se termine à cet endroit.

#include <iostream>
#include <string>
#include "Zoo.h"
#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"
#include "KNNDouble.h"
#include "KNNString.h"
using namespace std;

int main()
{
    // Création d'un Zoo
    Zoo myZoo("My Zoo");

    // Création de quelques animaux
    Mammal* lion = new Mammal(
        "Leo",          // name
        "yellow",       // color
        "carnivore",    // diet
        "savannah",     // habitat
        "roar",         // sounds
        false,          // isPet
        5,              // age
        190.0,          // weight (kg)
        1.2,            // height (m)
        "short fur"     // furColor
    );

    Mammal* cat = new Mammal(
        "Mimi",
        "white",
        "carnivore",
        "house",
        "meow",
        true,
        3,
        4.0,
        0.25,
        "soft fur"
    );

    Bird* eagle = new Bird(
        "Aigle",
        "brown",
        "carnivore",
        "mountain",
        "screech",
        false,
        8,
        6.0,
        0.7,
        2.0         // wingspan
    );

    Bird* falcon = new Bird(
        "Falcon",
        "brown",
        "carnivore",
        "mountain",
        "screech",
        false,
        6,        
        5.5,      
        0.55,     
        1.1       
    );


    Reptile* snake = new Reptile(
        "Python",
        "green",
        "carnivore",
        "jungle",
        "hiss",
        false,
        10,
        35.0,
        2.5,
        "striped"   // scalePattern
    );

    // Ajout des animaux dans myZoo
    myZoo.addAnimal(lion);
    myZoo.addAnimal(cat);
    myZoo.addAnimal(eagle);
    myZoo.addAnimal(falcon);
    myZoo.addAnimal(snake);

    cout << "----------- Liste des animaux dans le zoo -----------" << endl;
    myZoo.listAnimals();

    // Recherche d'un animal par nom
    cout << endl << "----------- Recherche d'un animal par nom -------------" << endl;
    string nameToSearch = "Mimi";
    int index = myZoo.searchAnimalByName(nameToSearch);
    if (index != -1) {
        cout << "Animal " << nameToSearch << " trouve a l'indice " << index << endl;
    }
    else {
        cout << "Animal " << nameToSearch << " non trouve dans le zoo." << endl;
    }

    // Calcul de l'âge moyen pour le type Reptile
    cout << endl << "---------------- Age moyen des Reptiles -----------" << endl;
    double avgReptileAge = myZoo.averageAgeForType("Reptile");
    cout << "Age moyen des Reptiles : " << avgReptileAge << " ans" << endl;

    // Suppression d'un animal par nom (=Python)
    cout << endl << "---------- Suppression de l'animal 'Python' ---------" << endl;
    myZoo.removeAnimalByName("Python");

    cout << endl << "------------- Liste des animaux après suppression ----------" << endl;
    myZoo.listAnimals();

    // -------- Partie KNN : prédiction du type d'un nouvel animal -------------

    // Animal inconnu (par ex : ressemble plutôt à un Bird numériquement)
    Animal* unknown = new Animal(
        "Unknown",
        "brown",        // proche de l'aigle et du lion
        "carnivore",
        "mountain",
        "screech",
        false,
        9,
        6.0,            // proche du poids du falcon
        0.7            
        
    );

    cout << endl << "------------- Prediction de type pour l'animal inconnu avec KNN (numerical) --------------" << endl;
    string predictedNum = myZoo.predictTypeWithKNN(unknown, 3, "numerical");
    cout << "Type predit (numerical) : " << predictedNum << endl;

    cout << endl << "-------------- Prediction de type pour l'animal inconnu avec KNN (categorical) ------------" << endl;
    string predictedCat = myZoo.predictTypeWithKNN(unknown, 3, "categorical");
    cout << "Type predit (categorical) : " << predictedCat << endl;


    return 0;
}