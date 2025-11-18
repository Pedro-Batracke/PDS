#include"Jogador.hpp"
#include"Time.hpp"
#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

//construtor
Time::Time(std::string nome){
    this-> _nome_time = nome;
}

//metodos
void Time::adicionar_jogador( std::string _nome , std::string _posicao , int _salario){

    _jogadores.push_back(Jogador(_nome , _posicao , _salario));
}

void Time::ordena_jogadores_pelo_salario(){

    std::vector <int> sequencia(_jogadores.size());
    int position = 0;
    vector <Jogador> jogadores_ordenados(_jogadores.size());

    for(size_t i = 0; i < _jogadores.size() ; i++){

        for (size_t j = 0 ; j < _jogadores.size() ; j++){
            if ( j != i){
               if(_jogadores[i]._salario < _jogadores[j]._salario) position++;
            }
           
        }
           sequencia[i] = position;
    }

    for(size_t i = 0 ; i < _jogadores.size() ; i++){

        jogadores_ordenados[sequencia[i]] = _jogadores[i];
    }

    for(size_t i = 0 ; i < _jogadores.size() ; i++){
        
        _jogadores[i] = jogadores_ordenados[i];
    }
}

void Time::imprimir_lista_jogadores(){
    
     std::cout << _nome_time << std::endl;
    
    std::sort(
    _jogadores.begin(),
    _jogadores.end(),
    [](const Jogador& a, const Jogador& b) {
        return a._salario > b._salario; // 🔹 ordem decrescente de salário
    }
);

    for(size_t i = 0 ; i < _jogadores.size() ; i++){
        
        _jogadores[i].imprimir_dados();
    }
}

void Time::imprimir_folha_salarial_consolidada(){

    int soma = 0;

    for(size_t i = 0 ; i < _jogadores.size() ; i++){

        soma += _jogadores[i]._salario;
    }

    std::cout << this->_nome_time << "\t" << soma << std::endl;
}



