#ifndef Ponto2D_H
#define Ponto2D_H
struct Ponto2D{

    double x ;
    double y ;

    Ponto2D(double,double);
    Ponto2D();
    
    double calcular_distancia(Ponto2D* ponto);
};

#endif 