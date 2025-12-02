#include "KNNString.h"
using namespace std;


// constructeur par défaut
KNNString::KNNString()
    : KNN<vector<string>>()  
{
}

// constructeur paramétré
KNNString::KNNString(int k)
    : KNN<vector<string>>(k)
{
}


// Levenshtein fonctionne via une matrice :
// lignes = les lettres de la première chaîne
//colonnes = les lettres de la deuxième chaîne
// chaque case représente le coût minimal pour transformer les caractères et chaque opération coute 1
int KNNString::levenshtein(const string& s1, const string& s2)
{
    int lignes = static_cast<int>(s1.size());
    int colones = static_cast<int>(s2.size());

    //création de la matrice
    //on inclut la ligne 0 et la colonne 0 qui représentent la chaine vide donc lignes+1 et colones+1
    vector<vector<int>> matrice(lignes + 1, vector<int>(colones + 1));

    // compléte la ligne et colonne 0 des chaine vide 
    // on doit supprimer les caractères donc égale au nombre de caractère
    for (int i = 0; i <= lignes; ++i) matrice[i][0] = i;
    for (int j = 0; j <= colones; ++j) matrice[0][j] = j;

    // on compléte le reste
    for (int i = 1; i <= lignes; ++i) {
        for (int j = 1; j <= colones; ++j) {
            

            // on regarde si deux caractères sont identique -> 0
            // ou non -> 1 car substitution
            int cost = (s1[i - 1] == s2[j - 1]) ? 0 : 1;

            //On choisi entre les 3 opérations la plus faible
            matrice[i][j] = min({
            //Suppression -> supprime un caractère de s1.
            matrice[i - 1][j] + 1,
            //Insertion -> insere un caractère dans s1 pour qu’il ressemble à s2
            matrice[i][j - 1] + 1,
            //Substitution ou égalité -> utilise le cout calculer avant
            matrice[i - 1][j - 1] + cost
            });
        }
    }

    return matrice[lignes][colones];
}


// a et b contiennent les ttributs ex : color, diet, habitat, sound
double KNNString::similarityMeasure(vector<string>& a, vector<string>& b)
{
    // récupérer la taille minimal car si un à moins d'attribut que l'autre
    int len = (int) min(a.size(), b.size());
    double distTotal = 0.0;

    //comparaison de chaque attribut via levenshtein crée précédement et on somme
    for (int i = 0; i < len; ++i) {
        distTotal += (double) levenshtein(a[i], b[i]);
    }

    return distTotal;
}