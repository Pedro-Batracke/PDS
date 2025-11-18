 #ifndef ELETRICO_H
    #define ELETRICO_H
    #include<string>
    #include<iostream>
    #include"Pokemon.hpp"

    class PokemonEletrico : public Pokemon{

        private:
        //atributo
        double _potencia_raio;

        public:
        //construtor
        PokemonEletrico(std::string nome , std::string tipo_ataque , double forca_ataque , double potencia_raio);
        ~PokemonEletrico();

        //metodos
        double get_potencia_raio() const;
        virtual void falar_tipo_ataque() const override;
        virtual double calcular_dano() const override;
        double ataque_eletrico() const;


    };


#endif