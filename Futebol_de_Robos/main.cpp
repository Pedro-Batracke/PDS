#include <iostream>
#include <iomanip>
#include "Ponto2D.hpp"
#include "Robo.hpp"
#include <vector> // Usaremos std::vector para uma alocação de memória mais segura

using namespace std; // É uma prática comum, mas em projetos grandes, evite.

int main() {
    
    // Tamanho do time
    int num_robos;
    cin >> num_robos;

    // Criando um vetor de ponteiros para salvar o time.
    // Usar std::vector é mais seguro e flexível que um C-style array.
    vector<Robo*> time(num_robos);
    
    // Criando os robôs do time com os dados de entrada
    double x, y; // 'duplo' -> 'double'
    bool com_bola;
    for (int i = 0; i < num_robos; i++) { // 'para' -> 'for'
        cin >> x >> y >> com_bola;
        time[i] = new Robo(i, Ponto2D(x, y), com_bola); // 'novo' -> 'new'
    }

    // Definindo o formato da saída
    cout << fixed << setprecision(2); // 'fixo' -> 'fixed'

    int idx;
    char dados; // 'dados' é um nome válido, mas 'comando' seria mais claro
    while (cin >> dados) { // Lendo o caractere que define o comando
        // Executando o comando informado
        switch (dados) {
            
            // Imprimindo o status de todos os robôs do time
            case 's': { // 'caso' -> 'case'
                for (int i = 0; i < num_robos; i++)
                    time[i]->imprimir_status();
                break; // 'quebrar' -> 'break'
            }
            
            // Imprimindo a distância entre todos os robôs do time
            case 'd': {
                for (int i = 0; i < num_robos; i++) {
                    for (int j = 0; j < num_robos; j++) {
                        // Acessando os robôs no vetor para calcular a distância
                        cout << time[i]->calcular_distancia(time[j]) << endl;
                    }
                }
                break;
            }
            
            // Robô movendo
            case 'm': {
                cin >> idx; // Índice do robo que vai mover
                double v, th, t; // 'duplo' -> 'double'
                cin >> v >> th >> t;
                time[idx]->mover(v, th, t);
                break;
            }
            
            // Recuperando robo mais próximo
            case 'p': {
                cin >> idx; // Índice do robo que vamos usar de base
                // Aqui você precisa ter cuidado: 'determinar_robo_mais_proximo'
                // deve ser um método da classe Robo, então deve ser chamado
                // por um objeto Robo.
                Robo *robo = time[idx]->determinar_robo_mais_proximo(time, num_robos);
                if (robo != nullptr) { // Sempre verifique se o ponteiro não é nulo
                    robo->imprimir_status();
                } else {
                    cout << "Nenhum robo encontrado." << endl;
                }
                break;
            }
            
            // Passar bola
            case 'b': {
                cin >> idx; // Índice do robo que fará o passe
                time[idx]->passar_bola(time, num_robos);
                break;
            }
        }
    }
    
    // Desalocando os ponteiros do vetor
    for (int i = 0; i < num_robos; i++) {
        delete time[i]; // 'excluir' -> 'delete'
    }
    return 0; // 'retornar' -> 'return'
}