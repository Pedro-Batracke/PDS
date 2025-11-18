#include"Jogador.hpp"
#include"Time.hpp"
#include"RegistroNBA.hpp"
#include<iostream>
#include<map>



void RegistroNBA::adicionar_time(std::string _nome){

    registro.emplace(_nome, Time(_nome));

};

void RegistroNBA::adicionar_jogador(std::string _nome_time , std::string _nome , std::string _posicao , int _salario){

    if (registro.find(_nome_time) == registro.end()) {
        registro.emplace(_nome_time, Time(_nome_time));
    }

   
    registro[_nome_time].adicionar_jogador(_nome , _posicao , _salario);  

}

void RegistroNBA::imprimir_lista_jogadores_time(std::string _nome_time){
    
    

   registro[_nome_time].imprimir_lista_jogadores();

}

void RegistroNBA::imprimir_folha_consolidada_time(std::string _nome_time){

    registro[_nome_time].imprimir_folha_salarial_consolidada();

}

void RegistroNBA::imprimir_folha_salarial_geral(){



    for(std::map<std::string , Time>::iterator it = registro.begin() ; it != registro.end(); ++it){

          Time& time = it->second;

           time.imprimir_folha_salarial_consolidada();

}
}