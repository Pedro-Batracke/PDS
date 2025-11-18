#ifndef CIRCULO_H
#define CIRCULO_H

#include "Ponto.hpp"
#include "Figura.hpp"

class Circulo : public Figura {

    private:

    double _x;
    double _y;
    double _r;

    public:

    Circulo(double x , double y , double r);
    ~Circulo();
     
    double get_x() const;
    double get_y() const;
    double get_r() const;
    bool contem(Ponto p) const;

};

#endif