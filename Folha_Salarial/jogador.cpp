#include"Jogador.hpp"
#include<iostream>

using namespace std;

//construtor

Jogador::Jogador(std::string nome , std::string posicao , int salario){

    this->_nome = nome;
    this->_posicao = posicao;
    this-> _salario = salario;
}

//metodo

void Jogador::imprimir_dados(){

    cout << _nome << "\t";
    cout << _posicao << "\t";
    cout << _salario << endl;
}