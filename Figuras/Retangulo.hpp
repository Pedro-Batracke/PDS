#ifndef RETANGULO_H
#define RETANGULO_H

#include"Ponto.hpp"
#include"Figura.hpp"

class Retangulo : public Figura{

    private:

    double _x;
    double _y;
    double _largura;
    double _altura;

    public:

    Retangulo(double x , double y , double largura , double altura);
    ~Retangulo();

    bool contem(Ponto p) const;
    double get_x() const;
    double get_y() const;
    double get_largura() const;
    double get_altura() const;


};

#endif