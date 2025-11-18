//#include "avaliacao_basica_pokemon.hpp"

#include<string>
#include<iostream>
#include<vector>
#include"Pokemon.hpp"
#include"PokemonEletrico.hpp"
#include"PokemonAquativo.hpp"
#include"PokemonExplosivo.hpp"
#include"Treinador.hpp"
#include"Campeonato.hpp"

using namespace std;

int main(){

char opcao;
Campeonato campeonato;

while(cin >> opcao){

    switch(opcao){
        

        case 't':{
            std::string nome;
            cin >> nome;
            campeonato.cadastrar_treinador(nome);

            break;
        }

        case 'i':{
            int idt;
            cin >> idt;
            campeonato.imprimir_informacoes_treinador(idt);

            break;
        }
        
        case 'e':{
            int idt;
            std::string nome;
            std::string tipo_ataque;
            double forca_ataque;
            double potencia_raio;
            cin >> idt >> nome >> tipo_ataque >> forca_ataque >> potencia_raio;

            campeonato.cadastrar_pokemon_eletrico(idt , nome , tipo_ataque , forca_ataque , potencia_raio );
             
            break;
        }

        case 'q':{
            int idt;
            std::string nome;
            std::string tipo_ataque;
            double forca_ataque;
            double litros_jato;
            cin >> idt >> nome >> tipo_ataque >> forca_ataque >> litros_jato;

            campeonato.cadastrar_pokemon_aquatico(idt , nome , tipo_ataque , forca_ataque , litros_jato);

            break;

        }

        case 'x':{
            int idt;
            std::string nome;
            std::string tipo_ataque;
            double forca_ataque;
            double temperatura_explosao;
            cin >> idt >> nome >> tipo_ataque >> forca_ataque >> temperatura_explosao;


            campeonato.cadastrar_pokemon_explosivo( idt , nome , tipo_ataque , forca_ataque , temperatura_explosao);

            break;
        }

        case 'h':{
            int idt1;
            int idpk1;
            int idt2;
            int idpk2;
            cin >> idt1 >> idpk1 >> idt2 >> idpk2;

            campeonato.executar_batalha(idt1 , idpk1 , idt2 , idpk2);

            break;
            
        }
        
        //case 'b':{
         //  avaliacao_basica();
        //}

    }

}

  return 0;

}