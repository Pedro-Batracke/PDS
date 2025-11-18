#ifndef EXPLOSIVO_H
#define EXPLOSIVO_H
#include<string>
#include<iostream>
#include"Pokemon.hpp"

class PokemonExplosivo : public Pokemon{

    private:
    //atributo
    double _temperatura_explosao;

    public:
    //construtor
    PokemonExplosivo(std::string nome , std::string tipo_ataque , double forca_ataque , double temperatura_explosao);
    ~PokemonExplosivo();

    //metodos
    double get_temperatura_explosao() const;
    virtual void falar_tipo_ataque() const;
    virtual double calcular_dano() const override;
    double ataque_explosivo() const;


};


#endif