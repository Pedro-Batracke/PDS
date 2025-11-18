#ifndef JOGADOR_H
#define JOGADOR_H

#include<string>

struct Jogador {

    std::string _nome;
    std::string _posicao;
    int _salario;

    //construtores

    Jogador(std::string , std::string , int);
    Jogador() = default;


    //metodos

    void imprimir_dados();
};

#endif 