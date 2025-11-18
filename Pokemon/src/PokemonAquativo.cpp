#include <iostream>
#include "Pokemon.hpp"
#include "PokemonAquativo.hpp"
#include <string>

PokemonAquatico::PokemonAquatico (std::string nome , std::string tipo_ataque , double forca_ataque , double litros_jato) :
Pokemon(nome , tipo_ataque , forca_ataque) ,  _litros_jato(litros_jato) {}

PokemonAquatico::~PokemonAquatico() {}


double PokemonAquatico::get_litros_jato() const{
    return this->_litros_jato;
}

 void PokemonAquatico::falar_tipo_ataque() const{
 
   std::cout << this->get_tipo_ataque() << "!" << std::endl;
   std::cout << "Splash!" << std::endl;

}

 double PokemonAquatico::calcular_dano() const{

    return this->ataque_aquatico();
}

double PokemonAquatico::ataque_aquatico() const{

    return this-> get_forca_ataque() + get_litros_jato();
}