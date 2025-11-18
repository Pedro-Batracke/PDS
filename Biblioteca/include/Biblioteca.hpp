#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#include<string>
#include<iostream>
#include<list>
#include"Livro.hpp"
#include"LivroFiccao.hpp"
#include"LivroNaoFiccao.hpp"
#include"LivroInfantil.hpp" 

class Biblioteca{

    private:
    //atributos

    std::list<Livro*> _livros;


    public:

    Biblioteca();
    ~Biblioteca();
    std::list<Livro*>& get_livros();
    void add_livro(Livro* livro);
    void list_livros();
    void find_livro(int id);
    void remove_livro(int id);

};


#endif