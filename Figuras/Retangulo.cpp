#include"Ponto.hpp"
#include"Figura.hpp"
#include"Retangulo.hpp"
#include<iostream>

Retangulo::Retangulo(double x , double y , double largura , double altura) :
_x(x) , _y(y) , _largura(largura) , _altura(altura) {}

Retangulo::~Retangulo(){

    std::cout << "Destrutor Retangulo" << std::endl;

}

double Retangulo::get_x() const{
    return this-> _x;
}

double Retangulo::get_y() const{
    return this->_y;
}

double Retangulo::get_altura() const{
    return this-> _altura;
}

double Retangulo::get_largura() const{
    return this->_largura;
}

bool Retangulo::contem(Ponto p) const{

    if( p.get_x() - this->get_x() <= this->get_largura() && p.get_x() >= this->get_x() &&
        p.get_y() - this->get_y() <= this->get_altura() && p.get_y() >= this->get_y()){

        return true;
    }

    else{
        return false;
    }
};


