#include"Livro.hpp"
#include<iostream>

int Livro::_prox_id = 1;
Livro::Livro(std::string titulo , std::string autor , int anoPublicacao) :
 _titulo(titulo) ,_autor(autor) , _anoPublicacao(anoPublicacao) {

        _id = _prox_id;
        _prox_id++;
    }
       


 Livro::~Livro(){
    std::cout << "Destrutor Livro" << std::endl;
 }

int Livro::get_id(){
    return this->_id;
}

 int Livro::get_prox_id(){
    return _prox_id;
}

std::string Livro::get_titulo(){
    return this->_titulo;
}

std::string Livro::get_autor(){
    return this->_autor;
}

int Livro::get_anoPublicacao(){
    return this->_anoPublicacao;
}

std::string Livro::get_genero(){
    return this->_genero;
}

void Livro::set_genero(std::string genero){
   this-> _genero = genero;
}

void Livro::print_info(){

    std::cout << "Info: Livro " << get_id() << std::endl;
    std::cout << "\tTitulo: " << get_titulo() << std::endl;
    std::cout << "\tAutor: " << get_autor() << std::endl;
    std::cout << "\tAno de publicacao: " << get_anoPublicacao() << std::endl;
    std::cout << "\tGenero: " << get_genero() << std::endl;
}