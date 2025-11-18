#include<string>
#include<iostream>
#include<list>
#include"Livro.hpp"
#include"LivroFiccao.hpp"
#include"LivroNaoFiccao.hpp"
#include"LivroInfantil.hpp" 
#include"Biblioteca.hpp"

Biblioteca::Biblioteca(){}

Biblioteca::~Biblioteca(){
    
    for(Livro* livro : _livros){
        delete livro;
    }
}


std::list<Livro*>& Biblioteca::get_livros(){
    return this->_livros;
}
void Biblioteca::add_livro(Livro* livro){

   int id = livro->get_id();

   for(auto it = _livros.begin() ; it != _livros.end() ; it++){
       
       if((*it)->get_id() > id){
        this->_livros.insert(it , livro);
        return;
       }
   }

   this->_livros.push_back(livro);

}

void Biblioteca::list_livros(){

    for(Livro* livro : _livros){

        livro->print_info();

    }
}

void Biblioteca::find_livro(int id){


    for(auto it = _livros.begin() ; it != _livros.end() ; it++){

        if((*it)->get_id() == id){
            (*it)->print_info();

            return;
        }
    }

    std::cout << " Erro ao pesquisar: livro com ID " << id << " nao encontrado" << std::endl;

}

void Biblioteca::remove_livro(int id){

    for(auto it = _livros.begin() ; it != _livros.end() ; it++){
        
        if( (*it)->get_id() == id){
            delete *it;
            _livros.erase(it);

            return;
        }
    }


    std::cout << " Erro ao remover: livro com ID " << id << " nao encontrado" << std::endl;
}