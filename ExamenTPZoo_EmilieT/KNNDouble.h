#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H

#include <utility>   // pour pair
#include "KNN.h"
using namespace std;

// /!\ important de préciser que T=pair<double,double>
class KNNDouble : public KNN<pair<double, double>> {
public:
    // constructeur par défaut
    KNNDouble();

    // constructeur paramétré
    KNNDouble(int k);

    
    double similarityMeasure(pair<double, double>& a,pair<double, double>& b) override;
};

#endif
