#include<string>
#include"Livro.hpp"

bool Livro::estaDisponivel(){
    return this->_disponivel;
}

void Livro::devolver(){
   _disponivel = true;
   _emprestado_para = "";
}

void Livro::emprestar(std::string usuario){

    _emprestado_para = usuario;
    _disponivel = false;

}