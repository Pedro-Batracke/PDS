#ifndef TREINADOR_H
#define TREINADOR_H
#include"Pokemon.hpp"
#include"PokemonEletrico.hpp"
#include"PokemonAquativo.hpp"
#include"PokemonExplosivo.hpp"
#include<iostream>
#include<string>
#include<vector>

class Treinador{

    private:
    //atributos
    std::string _nome;
    std::vector<Pokemon*> _pokemons;

    public:
    //construtor
    Treinador(std::string nome , std::vector<Pokemon*> pokemons);
    Treinador(std::string nome);
    ~Treinador();

    //metodos
    std::string get_nome() const;
    std::vector<Pokemon*> get_pokemons() const;
    void cadastrar_pokemon_eletrico(std::string nome , std::string tipo_ataque , double forca_ataque , double potencia_raio);
    void cadastrar_pokemon_aquatico(std::string nome , std::string tipo_ataque , double forca_ataque , double litros_jato);
    void cadastrar_pokemon_explosivo(std::string nome , std::string tipo_ataque , double forca_ataque , double temperatura_explosao);
    Pokemon* usar_pokemon(int idpk);
    void imprimir_informacoes()const;
    


};

#endif