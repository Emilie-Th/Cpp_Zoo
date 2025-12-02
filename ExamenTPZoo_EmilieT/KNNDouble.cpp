#include "KNNDouble.h"


// constructeur par défaut
KNNDouble::KNNDouble()
    : KNN<pair<double, double>>()  
{
}

// constructeur paramétré
KNNDouble::KNNDouble(int k)
    : KNN<pair<double, double>>(k) 
{
}

double KNNDouble::similarityMeasure(pair<double, double>& a,pair<double, double>& b)
{
    // first récupére le premier élément d'une pair et second le deuxième
    double dx = a.first - b.first;   
    double dy = a.second - b.second;  

    // calcul de la distance euclidienne
    return sqrt(dx * dx + dy * dy);
}
