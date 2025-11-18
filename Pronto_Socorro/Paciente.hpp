#ifndef PACIENTE_H
#define PACIENTE_H


struct Paciente{

    //atributos

    int _senha;
    int _prioridade;
    int _idade;
    std::string _nome;

    //metodos

    int getID();
    int getPrioridade();
    int getIdade();
    std:: string getNome();
    int tempo_reservado_atendimento();
    void imprimir_dados();
    char trocar_prioridade_por_letra();

    //construtor

    Paciente(int , std::string , int , int);
    
}
#endif 