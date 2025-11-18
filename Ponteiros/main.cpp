#include<iostream>
#include<string>
#include<vector>

using namespace std;

// Constantes para os códigos de cor
const string VERMELHO = "\033[31m";
const string RESET = "\033[0m";

int main(){

    // 1) Declare uma variável do tipo inteiro e preencha com o valor informado na entrada
    int a, b;
    cin >> a >> b;

    
    // 2) Declare um ponteiro para inteiros e inicialize com valor nulo
    int *p = nullptr;
    

    // 3) Declare um vetor de inteiros com tamanho informado na entrada e preencha com os dados passados
    vector<int>vetor(b);
    for (int i =0; i < b ; i++){
        cin >> vetor[i];
    }

    // 4) Imprima o ENDEREÇO da variável declarada em (1)
    cout << VERMELHO << "4" << RESET << endl;
    cout << &a << endl;

    // 5) Imprima o VALOR da variável declarada em (1)
    cout << VERMELHO << "5" << RESET << endl;
    cout << a << endl;


    // 6) Imprima o ENDEREÇO da variável declarada em (2)
    cout << VERMELHO << "6" << RESET << endl;
    cout << &p << endl;
    
    // 7) Imprima o VALOR da variável declarada em (2)
    cout << VERMELHO << "7" << RESET << endl;
    cout << p << endl;

    // 8) Imprima o ENDEREÇO da variável declarada em (3)
    cout << VERMELHO << "8" << RESET << endl;
    cout << &vetor << endl;

    // 9) Imprima o ENDEREÇO da primeira posição da variável declarada em (3)
    cout << VERMELHO << "9" << RESET << endl;
    cout << &vetor[0] << endl;

    // 10) Imprima o VALOR da primeira posição da variável declarada em (3)
    cout << VERMELHO << "10" << RESET << endl;
    cout << vetor[0] << endl;

    // 11) Atribua o ENDEREÇO da variável declarada em (1) à variável declarada em (2)
    p = &a;

    // 12) Imprima o VALOR da variável declarada em (2)
    cout << VERMELHO << "12" << RESET << endl;
    cout << p << endl;

    // 13) Imprima o VALOR guardado no ENDEREÇO apontado por (2)
    cout << VERMELHO << "13" << RESET << endl;
    cout << *p << endl;

    // 14) Imprima o resultado da comparação do ENDEREÇO de (1) e do VALOR de (2)
    cout << VERMELHO << "14" << RESET << endl;
    cout << (&a == p) << endl;

    // 15) Coloque o VALOR '5' no ENDEREÇO apontado por (2)
    *p = 5;

    // 16) Imprima o VALOR da variável declarada em (1)
    cout << VERMELHO << "16" << RESET << endl;
    cout << a << endl;

    // 17) Atribua o VALOR da variável (3) à variável declarada em (2)
    p = &vetor[0];

    // 18) Imprima o VALOR da variável declarada em (2)
    cout << VERMELHO << "18" << RESET << endl;
    cout << p << endl;

    // 19) Imprima o VALOR guardado no ENDEREÇO apontado por (2)
    cout << VERMELHO << "19" << RESET << endl;
    cout << *p << endl;

    // 20) Atribua o ENDEREÇO da primeira posição de (3) à variável declarada em (2)
    p = &vetor[0];

    // 21) Imprima o VALOR da variável declarada em (2)
    cout << VERMELHO << "21" << RESET << endl;
    cout << p << endl;

    // 22) Imprima o VALOR guardado no ENDEREÇO apontado por (2)
    cout << VERMELHO << "22" << RESET << endl;
    cout << *p << endl;

    // 23) Multiplique todos os valores do vetor declarado em (3) por '10', porém manipulando apenas a variável (2)
    for (int i = 0; i < (int)vetor.size(); i++) {
        *(p + i) *= 10;
    }

    // 24) Imprima os elementos de (3) a partir variável do vetor utilizando a notação [] (colchetes)
    cout << VERMELHO << "24" << RESET << endl;
   
    for(int i = 0; i < (int)vetor.size(); i++){
        if(i + 1 != (int)vetor.size()){
        cout << vetor[i] << " " ;
        }
        
        else{
                cout << vetor[i] << endl;
        }
    }
  

    // 25) Imprima os elementos de (3) a partir variável do vetor utilizando a notação ponteiro/deslocamento
    // Ou seja, você NÃO deve efetivamente alterar o valor do ponteiro inicial de (3)
    cout << VERMELHO << "25" << RESET << endl;
    for(int i = 0; i < (int)vetor.size(); i++){
        if(i + 1 != (int)vetor.size()){
        cout << *(p + i) << " " ;
        }
        
        else{
                cout << *(p + i) << endl;
        }
    }
    

    // 26) Imprima os elementos de (3) utilizando a variável (2) e a notação ponteiro/deslocamento
    // Ou seja, você NÃO deve efetivamente alterar o valor do ponteiro inicial de (3)
    cout << VERMELHO << "26" << RESET << endl;
    for(int i = 0; i < (int)vetor.size(); i++){
        if(i + 1 != (int)vetor.size()){
        cout << p[i] << " " ;
        }
        
        else{
                cout << p[i] << endl;
        }
    }
   
    
    // 27) Atribua o ENDEREÇO da quinta posição de (3) à variável declarada em (2)
    if (vetor.size() >= 5) { // Verificação de segurança para evitar erro
        p = &vetor[4];
    }

    // 28) Imprima o VALOR da variável declarada em (2)
    cout << VERMELHO << "28" << RESET << endl;
    cout << p << endl;

    // 29) Imprima o VALOR guardado no ENDEREÇO apontado por (2)
    cout << VERMELHO << "29" << RESET << endl;
    if (p) { // Verificação de segurança
        cout << *p << endl;
    }

    // 30) Imprima o VALOR que é obtido quando acessamos o ENDEREÇO do ponteiro (2) decrementado de 4
    cout << VERMELHO << "30" << RESET << endl;
    if (p) { // Verificação de segurança
        cout << *(p-4) << endl;
    }

    // 31) Declare um ponteiro para ponteiro e o inicialize com o ENDEREÇO da variável (2)
    int **ponteiro = &p;

    // 32) Imprima o VALOR da variável declarada em (31)
    cout << VERMELHO << "32" << RESET << endl;
    cout << ponteiro << endl;

    // 33) Imprima o ENDEREÇO da variável declarada em (31)
    cout << VERMELHO << "33" << RESET << endl;
    cout << &ponteiro << endl;

    // 34) Imprima o VALOR guardado no ENDEREÇO apontado por (31)
    cout << VERMELHO << "34" << RESET << endl;
    cout << *ponteiro << endl;

    // 35) Imprima o VALOR guardado no ENDEREÇO do ponteiro apontado por (31)
    cout << VERMELHO << "35" << RESET << endl;
    cout << **ponteiro << endl;
    
    return 0;
}