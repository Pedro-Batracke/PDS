#ifndef REGISTRONBA_H
#define REGISTRONBA_H
#include"Jogador.hpp"
#include"Time.hpp"
#include<map>




struct RegistroNBA{

    //atributos

    std::map< std::string , Time> registro; 

    //métodos

    void adicionar_time(std::string);
    void adicionar_jogador(std::string , std::string , std::string , int);
    void imprimir_lista_jogadores_time(std::string);
    void imprimir_folha_consolidada_time(std::string);
    void imprimir_folha_salarial_geral();

};

#endif