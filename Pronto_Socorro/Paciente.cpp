#include<iostream>
#include"Paciente.hpp"
#include<string>
using namespace std;

Paciente::Paciente(int prioridade, string nome, int idade, int senha) {
    this->_senha = senha;
    this->_prioridade = prioridade;
    this->_idade = idade;
    this->_nome = nome;
}

int Paciente::getID() { return this->_senha; }
int Paciente::getPrioridade() { return this->_prioridade; }
int Paciente::getIdade() { return this->_idade; }
string Paciente::getNome() { return this->_nome; }

int Paciente::tempo_reservado_atendimento() {
    switch(_prioridade) {
        case 0: return 20;
        case 1: return 18;
        case 2: return 12;
        case 3: return 8;
        case 4: return 6;
    }
    return 0;
}

char Paciente::trocar_prioridade_por_letra() {
    switch(_prioridade) {
        case 0: return 'V';
        case 1: return 'L';
        case 2: return 'A';
        case 3: return 'D';
        case 4: return 'Z';
    }
    return '?';
}

void Paciente::imprimir_dados() {
    char c = trocar_prioridade_por_letra();
    cout << c << "\t" << this->_senha
         << "\t" << this->_nome << "\t" << this->_idade << endl;
}
