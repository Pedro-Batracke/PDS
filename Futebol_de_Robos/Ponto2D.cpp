#include"Ponto2D.hpp"
#include<cmath>

Ponto2D::Ponto2D(double x, double y){
    this->x = x;
    this-> y = y;

}

Ponto2D::Ponto2D(){
    this->x = 0.0;
    this->y = 0.0;
}

double Ponto2D::calcular_distancia(Ponto2D* ponto){
    double dx = this->x - ponto->x;
    double dy = this->y - ponto->y;

    return sqrt(dx * dx + dy * dy);
}