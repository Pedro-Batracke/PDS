#ifndef INFANTIL_H
#define INFANTIL_H

#include<string>
#include<iostream>
#include"Livro.hpp"

class LivroInfantil : public Livro {

    private:
    //atributos

    int _faixaEtariaMinima;

    public:
    //construtor
    LivroInfantil(std::string titulo , std::string autor , int anoPublicacao , int faixaEtariaMinima);
    virtual ~LivroInfantil();

    //metodos

    int get_faixaEtaria();
    virtual void print_info() override;

};

#endif