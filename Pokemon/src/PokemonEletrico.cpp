#include <iostream>
#include "Pokemon.hpp"
#include "PokemonEletrico.hpp"
#include <string>

PokemonEletrico::PokemonEletrico (std::string nome , std::string tipo_ataque , double forca_ataque , double potencia_raio) :
Pokemon(nome , tipo_ataque , forca_ataque) ,  _potencia_raio(potencia_raio) {}

PokemonEletrico::~PokemonEletrico() {}

double PokemonEletrico::get_potencia_raio() const{
    return this->_potencia_raio;
}

 void PokemonEletrico::falar_tipo_ataque() const{
 
   std::cout << this->get_tipo_ataque() << "!" << std::endl;
   std::cout << "Bzzzz!" << std::endl;

}

 double PokemonEletrico::calcular_dano() const{

    return this->ataque_eletrico();
}

double PokemonEletrico::ataque_eletrico() const{

    return this-> get_forca_ataque() * get_potencia_raio();
}

