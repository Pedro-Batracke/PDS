#include"Ponto.hpp"
#include"Figura.hpp"
#include"Circulo.hpp"
#include<cmath>
#include <iostream>

Circulo::Circulo(double x , double y , double r) :
_x(x) , _y(y) , _r(r) {}

Circulo::~Circulo(){

    std::cout << "Destrutor Circulo" << std::endl;

}

double Circulo::get_x() const{
    return this->_x;
}

double Circulo::get_y() const{
    return this->_y;
}

double Circulo::get_r() const{
    return this->_r;
}

bool Circulo::contem(Ponto p) const{

    double distancia = sqrt(pow(this->get_x() - p.get_x() , 2) + pow(this->get_y() - p.get_y() , 2));

    if(distancia <= get_r()){
        return true;
    }

    else{
        return false;
    }

}