#include <iostream>
#include "Pokemon.hpp"
#include "PokemonExplosivo.hpp"
#include <string>

PokemonExplosivo::PokemonExplosivo (std::string nome , std::string tipo_ataque , double forca_ataque , double temperatura_explosao) :
Pokemon(nome , tipo_ataque , forca_ataque) ,  _temperatura_explosao(temperatura_explosao) {}

PokemonExplosivo::~PokemonExplosivo() {}


double PokemonExplosivo::get_temperatura_explosao() const{
    return this->_temperatura_explosao;
}

 void PokemonExplosivo::falar_tipo_ataque() const{
 
   std::cout << this->get_tipo_ataque() << "!" << std::endl;
   std::cout << "Boom!" << std::endl;

}

 double PokemonExplosivo::calcular_dano() const{

    return this->ataque_explosivo();
}

double PokemonExplosivo::ataque_explosivo() const{

    return this->get_forca_ataque() / get_temperatura_explosao();
}