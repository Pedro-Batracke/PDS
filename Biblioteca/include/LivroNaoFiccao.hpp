#ifndef NAOFICCAO_H
#define NAOFICCAO_H

#include<string>
#include<iostream>
#include"Livro.hpp"

class LivroNaoFiccao : public Livro {

    private:
    //atributos

    std::string _assunto;

    public:
    //construtor

    LivroNaoFiccao(std::string titulo , std::string autor , int anoPublicacao , std::string assunto);
    virtual ~LivroNaoFiccao();

    //metodos
    
    std::string get_assunto();
    virtual void print_info() override;
};

#endif