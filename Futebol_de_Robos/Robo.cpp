#include"Ponto2D.hpp"
#include"Robo.hpp"
#include<cmath>
#include<iostream>
#include<iomanip>

using namespace std;

Robo::Robo(int id , Ponto2D p , bool com_bola){
    this->_id = id;
    this->_p = p;
    this->_com_bola = com_bola;
    this->_energia = 100;
}

void Robo::mover(double v , double th , double t){
     
    double eixo_x = v*cos(th);
    double eixo_y = v*sin(th);

    double deslc_x = eixo_x*t;
    double deslc_y = eixo_y*t;

    this->_p.x += deslc_x;
    this->_p.y += deslc_y;
    this->_energia -= sqrt((deslc_x*deslc_x) + (deslc_y*deslc_y));
}

double Robo::calcular_distancia(Robo* robo){

    return this->_p.calcular_distancia(&robo->_p);
}

double Robo::distancia_minima(Robo** naves, int n) {
    double dist_min = 1000;

    for (int i = 0; i < n; i++) {
        if (naves[i] == this) 
        continue;

        double dist = this->calcular_distancia(naves[i]);
        if (dist < dist_min) {
            dist_min = dist;
        }
    }

    return dist_min;
}


Robo* Robo::determinar_robo_mais_proximo(Robo **naves , int n){

   double dist_robo = distancia_minima(naves,  n);
   Robo* mais_perto = nullptr;

   for(int i = 0 ; i < n ; i++){

     if(this->calcular_distancia(naves[i]) == dist_robo){
           mais_perto = naves[i];
     }
   }

   return mais_perto;
}

void Robo::passar_bola(Robo** time , int n){


    if(this->_com_bola == true){
    Robo* mais_perto = this->determinar_robo_mais_proximo(time , n);

    if(mais_perto != nullptr && mais_perto != this){
        this->_com_bola = false;
        mais_perto->_com_bola = true;
    }
    
    }

       else{
        cout << "Estou sem a bola!" <<endl;
    }
}

void Robo::imprimir_status(){
    cout << fixed << setprecision(2);
    cout << _id << "\t" << _p.x << "\t";
    cout << _p.y << "\t" << _com_bola << "\t" << _energia << endl;
}