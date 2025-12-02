#ifndef KNNSTRING_H
#define KNNSTRING_H

#include <string>
#include <vector>
#include "KNN.h"   
using namespace std;

// /!\ important de préciser que T=vector<string>
class KNNString : public KNN<vector<string>> {
private:
    // distance de Levenshtein mis en privé car serra utilisé que ici
    // correspond au nombre minimum d’opérations nécessaires pour transformer une chaîne de caractères en une autre 
    // via : insertion , suppression et substitution
    int levenshtein(const string& s1, const string& s2);
public:
    // constructeur par défaut
    KNNString();
    // constructeur paramétré
    KNNString(int k);


    double similarityMeasure(vector<string>& a, vector<string>& b) override;


};

#endif