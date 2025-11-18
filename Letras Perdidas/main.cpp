#include <iostream>
#include <string>
using namespace std;

int main() {
    string vogais;
    string frase;

    // Lê vogais (sem espaços)
    cin >> vogais;
    cin.ignore(); // descarta o '\n' que sobrou no buffer

    // Lê frase completa
    getline(cin, frase);

    int indice_vogais = 0;
    string palavra_atual;
    string palavras_com_problema[10]; // array fixo
    int total_palavras_com_problema = 0;
    bool palavra_tem_asterisco = false;

    for (int i = 0; i < (int)frase.size(); i++) {
        if (frase[i] == '*') {
            frase[i] = vogais[indice_vogais++]; // substitui pelo próximo caractere de vogais
            palavra_tem_asterisco = true;
        }

        if (frase[i] != ' ') {
            palavra_atual += frase[i]; // vai montando a palavra
        }

        if (frase[i] == ' ' || i == (int)frase.size() - 1) {
            if (palavra_tem_asterisco && total_palavras_com_problema < 10) {
                palavras_com_problema[total_palavras_com_problema] = palavra_atual;
                total_palavras_com_problema++;
            }
            palavra_atual = "";
            palavra_tem_asterisco = false;
        }
    }

    // imprime saída no formato do enunciado
    cout << "Frase corrigida: " << frase << endl;
    cout << "Total de " << total_palavras_com_problema << " palavra(s) com problema:" << endl;
    for (int i = 0; i < total_palavras_com_problema; i++) {
        cout << palavras_com_problema[i] << endl;
    }

    return 0;
}

