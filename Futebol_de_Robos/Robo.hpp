#ifndef ROBO_H
#define ROBO_H

#include"Ponto2D.hpp"

struct Robo{

    int _id;
    double _energia = 100;
    bool _com_bola = false;
    Ponto2D _p;

    Robo(int , Ponto2D , bool);

    void mover(double v , double th , double t);

    double calcular_distancia(Robo* robo);

    double distancia_minima(Robo** naves, int n);

    Robo* determinar_robo_mais_proximo(Robo** naves , int n);

    void passar_bola(Robo** time, int n);

    void imprimir_status();
};


#endif 