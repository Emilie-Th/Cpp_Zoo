// KNN en un seul fichier pour éviter les erreurs de type undefined reference car il y a un template
#ifndef KNN_H
#define KNN_H

#include <vector>
#include <algorithm> // pour sort
using namespace std;

template<typename T>
bool comparePairs(const pair<double, int>& a, const pair<double, int>& b) {
    // on compare sur les distance et pour avoir le premier éléments d'un pair c'est first
    return a.first < b.first;
}

template<typename T>
class KNN {
private:
    int m_k;  // le nombre de proche voisin

public:
    // constructeur par défaut
    KNN() : m_k(1) {}

    // constructeur paramétré
    KNN(int k) : m_k(k) {}

    //getters
    int getK() const { return m_k; }


    virtual double similarityMeasure(T& a, T& b) = 0;


    //Pour trouver les plus proche voisins 3 étapes:
    // 1: calculer la distance entre chaque élément target et trainData
    // 2: trie les distances (permet de trouver plus facilement les k plus proches voisins)
    // 3: récupérer les indices des k plus proches voisins  

    vector<int> findNearestNeighbours(vector<T>& trainData, T& target) {

        // Etape 1 :
        // création du vector pour stocker les distances via une paire(distance, index)
        vector<pair<double, int>> distances;

        //  calcule de l distance entre chaque élément target et trainData 
        // on stock l'indice de TrainData car c'est lui que on veut identifier 
        // /!\ à noter .size() renvoie un size_t et non un int donc pour la cohérence i est de type size_t qui est un entier non signé
        for (size_t i = 0; i < trainData.size(); ++i) {
            double d = similarityMeasure(trainData[i], target); // fonction virtuelle défini juste au dessus
            distances.push_back({ d, i });
        }

        // Etape 2 :
        // sort(premier élément, dernier élement +1 ,fonction_de_comparaison)
        // -> pour la fonction de comparaison il s'agit d'une fonction qui prend en paramètre deux éléments à comparé et retourne un booléen
        // -> création de l fonction comparePairs<T>
        sort(distances.begin(), distances.end(), comparePairs<T>);

        // Etape 3 :
        //création du vector ou on vas stocker les k indices
        vector<int> neighbours;
        for (int i = 0; i < m_k && i < (int)distances.size(); ++i) {
            // pour récuperer le deuxième élément d'une pair : second
            neighbours.push_back(distances[i].second); // second = index dans trainData
        }

        return neighbours;
    }


};

#endif 

