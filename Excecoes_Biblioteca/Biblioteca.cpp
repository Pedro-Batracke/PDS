#include <string>
#include <map>
#include <iostream>
#include "Livro.hpp"
#include "ExcecaoBiblioteca.hpp"
#include"Biblioteca.hpp"

void Biblioteca::adicionarLivro(std::string titulo){

 livros.insert({titulo , new Livro(titulo)});

}

void Biblioteca::emprestarLivro(std::string titulo , std::string usuario){

    auto it = livros.find(titulo);

    
    if(it == livros.end()){

         throw biblioteca_excp::ExcecaoLivroIndisponivel(titulo);

    }

    Livro* livro = it->second;

      if(livro->estaDisponivel() == true){

        livro->emprestar(usuario);

    }

    else{
        throw biblioteca_excp::ExcecaoLivroIndisponivel(titulo);
    }


}

void Biblioteca::devolverLivro(std::string titulo, std::string usuario){

    auto it = livros.find(titulo);
   

    if (it == livros.end()) {
        throw biblioteca_excp::ExcecaoDevolucaoNaoAutorizada(titulo, usuario);
    }

     Livro* livro = it->second;


     if(livro->estaDisponivel()){

        throw biblioteca_excp::ExcecaoDevolucaoNaoAutorizada(titulo , usuario);
    }


    if (usuario != livro->getEmprestadoPara()) {
       
        throw biblioteca_excp::ExcecaoDevolucaoNaoAutorizada(titulo, usuario);
    }

    livro->devolver();
}

void Biblioteca::listarLivros(){

    std::cout << "Livros na Biblioteca:" << std::endl;

    std::string esta_Disponivel;

    for(auto it = livros.begin() ; it != livros.end() ; it++){

         if(it->second->estaDisponivel()){
             
            esta_Disponivel = "Disponível";

         }

         else{
            esta_Disponivel = "Indisponível";
         }

        
        std::cout << it->first << " - " << esta_Disponivel << std::endl;

    }
}