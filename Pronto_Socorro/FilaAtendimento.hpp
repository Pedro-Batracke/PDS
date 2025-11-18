#ifndef FILAATENDIMENTO_H
#define FILAATENDIMENTO_H

#include "Paciente.hpp"
#include <string>

struct Node {
    Paciente data;
    Node* next;
    Node* previous;
    Node(Paciente p) : data(p), next(nullptr), previous(nullptr) {}
};

class FilaAtendimento {
private:
    Node* head = nullptr;
    Node* tail = nullptr;
    int senha = 0;

public:
    void adicionar_paciente(int prioridade, std::string nome, int idade);
    Paciente* chamar_paciente_por_prioridade();
    Paciente* buscar_paciente_mais_velho();
    Paciente* chamar_paciente_por_idade();
    void estimativa_tempo_para_atendimento(int senha);
    void imprimir_fila();
};

#endif 