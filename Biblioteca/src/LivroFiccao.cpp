#include<string>
#include<iostream>
#include"Livro.hpp"
#include"LivroFiccao.hpp"

LivroFiccao::LivroFiccao(std::string titulo , std::string autor , int anoPublicacao , std::string subgenero):
Livro(titulo , autor , anoPublicacao) , _subgenero(subgenero) {

    std::string genero = "Ficcao";
    set_genero(genero);
}

LivroFiccao::~LivroFiccao(){
    std::cout << "Destrutor LivroFiccao" << std::endl;
}

std::string LivroFiccao::get_subgenero(){
    return this-> _subgenero;
}

void LivroFiccao::print_info(){

    Livro::print_info();
    std::cout << "\tSubgenero: " << get_subgenero() << std::endl;
}