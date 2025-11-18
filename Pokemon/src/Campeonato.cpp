#include<string>
#include<iostream>
#include<vector>
#include"Pokemon.hpp"
#include"PokemonEletrico.hpp"
#include"PokemonAquativo.hpp"
#include"PokemonExplosivo.hpp"
#include"Treinador.hpp"
#include"Campeonato.hpp"

Campeonato::~Campeonato(){

    for(auto p : _treinadores)
        delete p;
    
}

 std::vector<Treinador*> Campeonato::get_treinadores() const{
    return this->_treinadores;
 }

 void Campeonato::cadastrar_treinador(std::string nome){

    Treinador* treinador = new Treinador(nome);

    _treinadores.push_back(treinador);
    

 }

 void Campeonato::cadastrar_pokemon_eletrico(int idt , std::string nome , std::string tipo_ataque , double forca_ataque , double potencia_raio){

   _treinadores[idt]->cadastrar_pokemon_eletrico( nome ,  tipo_ataque ,  forca_ataque ,  potencia_raio);

 }

 void Campeonato::cadastrar_pokemon_aquatico(int idt , std::string nome , std::string tipo_ataque , double forca_ataque , double litros_jato){

    _treinadores[idt]->cadastrar_pokemon_aquatico( nome , tipo_ataque ,  forca_ataque ,  litros_jato);

 }

 void Campeonato::cadastrar_pokemon_explosivo(int idt , std::string nome , std::string tipo_ataque , double forca_ataque , double temperatura_explosao){

    _treinadores[idt]->cadastrar_pokemon_explosivo( nome , tipo_ataque , forca_ataque , temperatura_explosao);
 }

 void Campeonato::imprimir_informacoes_treinador(int idt)const{

    _treinadores[idt]->imprimir_informacoes();
 }

 void Campeonato::executar_batalha(int idt1 , int idpk1 , int idt2 , int idpk2){

    std::cout << "### Batalha ###" << std::endl;

    std::cout << "TREINADOR" << idt1 << "(" << _treinadores[idt1]->get_pokemons()[idpk1]->get_nome() << ")";
    std::cout << " vs. ";
    std::cout << "TREINADOR" << idt2 << "(" << _treinadores[idt2]->get_pokemons()[idpk2]->get_nome() << ")" << std::endl;

    _treinadores[idt1]->get_pokemons()[idpk1]->atacar(_treinadores[idt2]->get_pokemons()[idpk2]);
    _treinadores[idt2]->get_pokemons()[idpk2]->imprimir_informacoes();

    std::cout<<"#########" << std::endl;

 }