#ifndef POKEMON_H
#define POKEMON_H
#include<string>

class Pokemon{

//atributos
private:
std::string _nome;
std::string _tipo_ataque;
double _forca_ataque;
double _energia = 100;

public:

//construtor e destrutor

Pokemon(std::string nome , std::string tipo_ataque , double forca_ataque);
virtual ~Pokemon();


//metodos

std::string get_nome() const;
std::string get_tipo_ataque() const;
double get_forca_ataque() const;
double get_energia() const;
void falar_nome() const;
virtual void falar_tipo_ataque() const;
void imprimir_status() const;
void imprimir_informacoes() const;
virtual double calcular_dano() const = 0;
void atacar(Pokemon* outro_pokemon);
void receber_dano(double valor_dano);

};

#endif