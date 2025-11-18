#include"Pokemon.hpp"
#include"PokemonEletrico.hpp"
#include"PokemonAquativo.hpp"
#include"PokemonExplosivo.hpp"
#include"Treinador.hpp"
#include<iostream>
#include<string>
#include<vector>

Treinador::Treinador(std::string nome , std::vector<Pokemon*> pokemons) :
_nome(nome) , _pokemons(pokemons) {}

Treinador::Treinador(std::string nome) : _nome(nome) {}

Treinador::~Treinador(){
    for (auto p : _pokemons)
      delete p;
}

std::string Treinador::get_nome() const{
    return this->_nome;
}

std::vector<Pokemon*> Treinador::get_pokemons() const{
    return this->_pokemons;
}

void Treinador::cadastrar_pokemon_eletrico(std::string nome , std::string tipo_ataque , double forca_ataque , double potencia_raio){

    Pokemon* pokemon = new PokemonEletrico(nome , tipo_ataque , forca_ataque , potencia_raio);

    _pokemons.push_back(pokemon);
}

void Treinador::cadastrar_pokemon_aquatico(std::string nome , std::string tipo_ataque , double forca_ataque , double litros_jato){

    Pokemon* pokemon = new PokemonAquatico(nome , tipo_ataque , forca_ataque , litros_jato);

    _pokemons.push_back(pokemon);
}

void Treinador::cadastrar_pokemon_explosivo(std::string nome , std::string tipo_ataque , double forca_ataque , double temperatura_explosao){

    Pokemon* pokemon = new PokemonExplosivo(nome , tipo_ataque , forca_ataque , temperatura_explosao);

    _pokemons.push_back(pokemon);
}

Pokemon* Treinador::usar_pokemon(int idpk){

    return this->_pokemons[idpk];
}

void Treinador::imprimir_informacoes() const {

   

    if(this->_pokemons.empty()){

        std::cout<< "Nome: " << this->get_nome() << std::endl;
        std::cout << "----------" << std::endl;
        std::cout<< "Nenhum Pokemon cadastrado!"<< std::endl;
        std::cout << "----------" << std::endl;

    }

    else{

        std::cout<< "Nome: " << this->get_nome() << std::endl;
        std::cout << "----------" << std::endl;

        for(auto& pokemon : this->_pokemons){
             pokemon->imprimir_informacoes();
             std::cout << "----------" << std::endl;

        }

    }
}