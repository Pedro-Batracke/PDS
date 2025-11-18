#ifndef AQUATICO_H
#define AQUATICO_H
#include<string>
#include<iostream>
#include"Pokemon.hpp"

class PokemonAquatico : public Pokemon{

    private:
    //atributo
    double _litros_jato;

    public:
    //construtor
    PokemonAquatico(std::string nome , std::string tipo_ataque , double forca_ataque , double litros_jato);
    ~PokemonAquatico();

    //metodos
    double get_litros_jato() const;
    virtual void falar_tipo_ataque() const override;
    virtual double calcular_dano() const  override;
    double ataque_aquatico() const;


};


#endif