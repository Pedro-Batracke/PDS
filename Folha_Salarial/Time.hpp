#ifndef TIME_H
#define TIME_H
#include<string>
#include<vector>
#include "Jogador.hpp"


struct Time{
   
    //atributos

    std::string _nome_time;
    std::vector <Jogador> _jogadores; 
    //construtores

    Time(std::string);
    Time() = default ;


    //metodos

    void adicionar_jogador(std::string , std::string  , int );
    void ordena_jogadores_pelo_salario();
    void imprimir_lista_jogadores();
    void imprimir_folha_salarial_consolidada();

};


#endif