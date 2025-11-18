// NÃO ALTERE ESSA LINHA
//#include "avaliacao_basica_atendimento.hpp"

#include"Jogador.hpp"
#include"Time.hpp"
#include"RegistroNBA.hpp"
#include<iostream>

using namespace std;

int main(){

   char opcao;
    RegistroNBA Registro;

   

    while(cin >> opcao){
        
   switch(opcao){

    case 't':{
    std::string time;
    cin >> time;
    Registro.adicionar_time(time);
   
    break;
    }

    case 'j':{
    std::string time;
    std::string jogador;
    std::string posicao;
    int salario;
    cin >> time >> jogador >> posicao >> salario;

    Registro.adicionar_jogador(time , jogador , posicao , salario);
    break;
    }

    case 'l':{
    std::string time;
    cin >> time;
 
    Registro.imprimir_lista_jogadores_time(time);
    break;
    }

    case 'f':{
    std::string time;
    cin >> time;
    
    Registro.imprimir_folha_consolidada_time(time);
    break;
    }

    case 'g':{
    
    Registro.imprimir_folha_salarial_geral();
    break;
    }
    
    case 'b':{
        //avaliacao_basica();
    }

   }

    }
    return 0;
}