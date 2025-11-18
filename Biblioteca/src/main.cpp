#include<string>
#include<iostream>
#include"Livro.hpp"
#include"LivroFiccao.hpp"
#include"LivroNaoFiccao.hpp"
#include"LivroInfantil.hpp" 
#include"Biblioteca.hpp"

using namespace std;

int main(){

    std::string opcao;
    Biblioteca biblioteca;

    while(cin >> opcao){

             if(opcao == "add_f"){

                std::string titulo;
                std::string autor;
                int anoPublicacao;
                std::string subgenero;

                cin >> titulo >> autor >> anoPublicacao >> subgenero;

                Livro* livro = new LivroFiccao( titulo , autor , anoPublicacao ,subgenero);

                 biblioteca.add_livro(livro);

            }

            else if(opcao == "add_nf"){

                std::string titulo;
                std::string autor;
                int anoPublicacao;
                std::string assunto;

                cin >> titulo >> autor >> anoPublicacao >> assunto;

                Livro* livro = new LivroNaoFiccao( titulo , autor , anoPublicacao ,assunto);

                 biblioteca.add_livro(livro);


            }

            else if (opcao == "add_i"){

                 std::string titulo;
                 std::string autor;
                 int anoPublicacao;
                 int faixaEtariaMinima;

                cin >> titulo >> autor >> anoPublicacao >> faixaEtariaMinima;

                Livro* livro = new LivroInfantil( titulo , autor , anoPublicacao , faixaEtariaMinima);

                 biblioteca.add_livro(livro);


            }

            else if(opcao ==  "rm"){
                int id;
                cin >> id;

                biblioteca.remove_livro(id);

            }

            else if(opcao == "find"){
                 int id;
                 cin >> id;

                 biblioteca.find_livro(id);

            }

            else if(opcao == "list"){
                biblioteca.list_livros();

            }
        }
    

    return 0;
}