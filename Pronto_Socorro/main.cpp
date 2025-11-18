#include "Paciente.hpp"
#include "FilaAtendimento.hpp"
#include <iostream>
#include <string>

using namespace std;

int main() {
    FilaAtendimento fila;
    char comando;
    while (cin >> comando) {
        switch (comando) {
            case 'a': {
                int prioridade, idade;
                string nome;
                cin >> prioridade >> nome >> idade;
                fila.adicionar_paciente(prioridade, nome, idade);
                break;
            }
            case 'p': {
                fila.imprimir_fila();
                break;
            }
            case 'r': {
                fila.chamar_paciente_por_prioridade();
                break;
            }
            case 'i': {
                fila.chamar_paciente_por_idade();
                break;
            }
            case 'm': {
                Paciente* paciente = fila.buscar_paciente_mais_velho();
                if (paciente != nullptr) {
                    paciente->imprimir_dados();
                }
                break;
            }
            case 'e': {
                int senha;
                cin >> senha;
                fila.estimativa_tempo_para_atendimento(senha);
                break;
                
           
            
            }
        }
    }
    return 0;
}