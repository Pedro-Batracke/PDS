#ifndef FICCAO_H
#define FICCAO_H

#include<string>
#include<iostream>
#include"Livro.hpp"

class LivroFiccao : public Livro{

    private:
    //atributos
    
    std::string _subgenero;

    public:
    //construtor

    LivroFiccao(std::string titulo , std::string autor , int anoPublicacao , std::string subgenero);
    virtual ~LivroFiccao();

    //métodos
    std::string get_subgenero();
    virtual void print_info() override;
    

};

#endif

