#include"Pokemon.hpp"
#include<iostream>
#include<string>

Pokemon::Pokemon(std::string nome , std::string tipo_ataque , double forca_ataque) :
_nome(nome) , _tipo_ataque(tipo_ataque) , _forca_ataque(forca_ataque) {} 

Pokemon::~Pokemon() {}

std::string Pokemon::get_nome() const{
    return this->_nome;
}

std::string Pokemon::get_tipo_ataque() const{
    return this->_tipo_ataque;
}

double Pokemon::get_forca_ataque() const{
    return this->_forca_ataque;
}

double Pokemon::get_energia() const{
    return this-> _energia;
}

void Pokemon::falar_nome() const{


    std::cout << this->get_nome() << "!" << std::endl;

}

void Pokemon::falar_tipo_ataque() const{


   std::cout << this->get_tipo_ataque() << "!" << std::endl;

}

void Pokemon::imprimir_status() const{

   std::cout << this->get_nome() << "!" << std::endl;
   std::cout << "Energia: " << this->get_energia() << std::endl;
    
}

void Pokemon::imprimir_informacoes() const {


  std::cout << "Pokemon: " << this->get_nome() << "!" << std::endl;
  std::cout << "Tipo ataque: " << this->get_tipo_ataque() << std::endl;
  std::cout << "Dano: " << calcular_dano() << std::endl;
  std::cout << "Energia: " << this->get_energia() << std::endl;


}

void Pokemon::atacar(Pokemon* outro_pokemon){


    this->falar_nome();
    this->falar_tipo_ataque();
    std::cout << "Dano: " << this->calcular_dano() << std:: endl;

    outro_pokemon->_energia -= this->calcular_dano();
    std::cout<< outro_pokemon->_nome << std::endl;
    std::cout << "Energia: " << outro_pokemon->_energia << std::endl;
}

void Pokemon::receber_dano(double valor_dano){

  double x = this->_energia - valor_dano;

  if( x <= 0 ){
    std::cout << this->get_nome() << " morreu!" << std::endl;
  }

  else{
    this->_energia = x;
  }
 
}