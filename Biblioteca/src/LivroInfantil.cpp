#include<string>
#include<iostream>
#include"Livro.hpp"
#include"LivroInfantil.hpp"

LivroInfantil::LivroInfantil(std::string titulo , std::string autor , int anoPublicacao , int faixaEtariaMinima ) :
Livro(titulo , autor , anoPublicacao) , _faixaEtariaMinima(faixaEtariaMinima) {

    std::string genero = "Infantil";
    set_genero(genero);
}

LivroInfantil::~LivroInfantil(){
    std::cout << "Destrutor LivroInfantil" << std::endl;
}

int LivroInfantil::get_faixaEtaria(){
    return this->_faixaEtariaMinima;
}

void LivroInfantil::print_info(){

    Livro::print_info();
    std::cout << "\tFaixa etaria minima: " << get_faixaEtaria() << std::endl;
}