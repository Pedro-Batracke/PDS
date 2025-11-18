#include<string>
#include<iostream>
#include"Livro.hpp"
#include"LivroNaoFiccao.hpp"

LivroNaoFiccao::LivroNaoFiccao(std::string titulo , std::string autor , int anoPublicacao , std::string assunto):
Livro( titulo , autor , anoPublicacao) , _assunto(assunto) {

    std::string genero = "NaoFiccao";
    set_genero(genero);
}

LivroNaoFiccao::~LivroNaoFiccao() {
    std::cout << "Destrutor LivroNaoFiccao" << std::endl;
}

std::string LivroNaoFiccao::get_assunto(){
    return this->_assunto;
}

void LivroNaoFiccao::print_info(){

    Livro::print_info();
    std::cout << "\tAssunto: " << get_assunto() << std::endl;
}