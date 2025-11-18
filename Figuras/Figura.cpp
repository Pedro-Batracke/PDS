#include"Ponto.hpp"
#include"Figura.hpp"
#include<iostream>

Figura::~Figura(){

    std::cout << "Destrutor Figura" << std::endl;

}

Figura* operator + (Figura& f1 , Figura& f2){

    return new FiguraComposta(&f1 , &f2 , '+');
}

Figura* operator - (Figura& f1 , Figura& f2){

    return new FiguraComposta(&f1 , &f2 , '-');
}

FiguraComposta::FiguraComposta(Figura* f1 , Figura* f2 , char tipo) :
_f1(f1) , _f2(f2) , _tipo(tipo) {}

FiguraComposta::~FiguraComposta(){
    std::cout << "Destrutor FiguraComposta" << std::endl;
}


bool FiguraComposta::contem(Ponto p) const {
    if (_tipo == '+') {
        return _f1->contem(p) || _f2->contem(p);
    } else if (_tipo == '-') {
        return _f1->contem(p) && !_f2->contem(p);
    }
    return false; // Caso padrão
}