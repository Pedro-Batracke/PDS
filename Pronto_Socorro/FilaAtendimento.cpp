 #include "Paciente.hpp"
#include "FilaAtendimento.hpp"
#include <iostream>
using namespace std;

void FilaAtendimento::adicionar_paciente(int prioridade, string nome, int idade) {
    Node* aux = new Node(Paciente(prioridade, nome, idade, ++this->senha));
    if (head == nullptr) {
        head = aux;
        tail = aux;
        return;
    }
    if (aux->data.getPrioridade() < head->data.getPrioridade()) {
        head->previous = aux;
       aux->next = head;
        head = aux;
        return;
    }
    Node* atual = head;
    while (atual->next != nullptr) {
        if (atual->next->data.getPrioridade() > aux->data.getPrioridade()) break;
        if (atual->next->data.getPrioridade() == aux->data.getPrioridade() && atual->next->data.getID() < aux->data.getID()) {
            atual = atual->next;
            continue;
        }
        atual = atual->next;
    }
    aux->next = atual->next;
    if (atual->next != nullptr) atual->next->previous = aux;
    aux->previous = atual;
    atual->next = aux;
    if (aux->next == nullptr) tail = aux;
}

Paciente* FilaAtendimento::chamar_paciente_por_prioridade() {
    if (head == nullptr) {
        cout << "Nenhum paciente!" << endl;
        return nullptr;
    }
    Paciente* paciente_removido = &(head->data);
    Node* aux = head;
    head = head->next;
    if (head != nullptr) head->previous = nullptr;
    else tail = nullptr;
    delete aux;
    return paciente_removido;
}

Paciente* FilaAtendimento::buscar_paciente_mais_velho() {
    if (head == nullptr) {
        cout << "Nenhum paciente!" << endl;
        return nullptr;
    }
    int idade = head->data.getIdade();
    Node* atual = head;
    while (atual != nullptr) {
        if (atual->data.getIdade() > idade) idade = atual->data.getIdade();
        atual = atual->next;
    }
    atual = head;
    while (atual != nullptr) {
        if (atual->data.getIdade() == idade) return &atual->data;
        atual = atual->next;
    }
    return nullptr;
}

Paciente* FilaAtendimento::chamar_paciente_por_idade() {
    Paciente* maior_idade = buscar_paciente_mais_velho();
    if (maior_idade == nullptr) return nullptr;
    Node* atual = head;
    while (atual != nullptr) {
        if (atual->data.getIdade() == maior_idade->getIdade()) {
            if (atual->previous != nullptr && atual->next != nullptr) {
                atual->next->previous = atual->previous;
                atual->previous->next = atual->next;
            }
            if (atual->previous == nullptr) {
                head = atual->next;
                if (head != nullptr) head->previous = nullptr;
                else tail = nullptr;
            }
            if (atual->next == nullptr) {
                tail = atual->previous;
                if (tail != nullptr) tail->next = nullptr;
            }
            Paciente* p = &atual->data;
            delete atual;
            return p;
        }
        atual = atual->next;
    }
    return nullptr;
}

void FilaAtendimento::estimativa_tempo_para_atendimento(int senha) {
    if (head == nullptr) {
        cout << "Nenhum paciente na fila." << endl;
        return;
    }
    Node* aux = head;
    int soma = 0;
    while (aux != nullptr) {
        if (aux->data.getID() == senha) {
            cout << "Tempo estimado para atendimento de " << aux->data.getNome()
                 << " (senha=" << senha << ") eh " << soma << " minutos." << endl;
            return;
        }
        soma += aux->data.tempo_reservado_atendimento();
        aux = aux->next;
    }
    cout << "Paciente nao esta na fila!" << endl;
}

void FilaAtendimento::imprimir_fila() {
    if (head == nullptr) {
        cout << "Nenhum paciente!" << endl;
        return;
    }
    for (int p = 0; p <= 4; p++) {
        Node* aux = head;
        while (aux != nullptr) {
            if (aux->data.getPrioridade() == p) aux->data.imprimir_dados();
            aux = aux->next;
        }
    }
}