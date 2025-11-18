#ifndef LIVRO_H
#define LIVRO_H

#include<string>

class Livro{

  private:
  //atributos
  int _id;
  static int _prox_id;
  std::string _titulo = 0; 
  std::string _autor;
  int _anoPublicacao;
  std::string _genero = "Livro";

  public:
  //construtor
  Livro(std::string titulo , std::string autor , int anoPublicacao);
  virtual ~Livro();

  //métodos

  int get_id();
  static int get_prox_id();
  std::string get_titulo();
  std::string get_autor();
  int get_anoPublicacao();
  std::string get_genero();
  void set_genero(std::string genero);

  
  virtual void print_info();

};

#endif