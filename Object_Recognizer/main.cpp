// NÃO ALTERE ESSA LINHA
//#include "avaliacao_basica_atendimento.hpp"

#include"Object.hpp"
#include"Dataset.hpp"
#include"Recognizer.hpp"
#include<map>
#include<vector>
#include<string>
#include<iostream>

using namespace std;

int main(){

    Recognizer recognizer;
    char opcao;

    while(std::cin >> opcao){
        switch(opcao){

            case 'd':{
            std::string category;
            std::cin >> category;
            recognizer.add_dataset(category);
            break;
            }

            case 'o':{
                std::string category;
                std::string name;
                std::vector<double> vsize;
                int tam;

                std::cin>> category >> name >> tam;
                
                vsize.resize(tam);

                for(int i = 0 ; i < tam ; i ++){
                     cin >> vsize[i];
                }
                recognizer.add_object(category , name , vsize);
                break;
            }

            case 'm':{
                std::string category;
                std::string name;

                cin >> category >> name;
                recognizer.remove_object(category , name);
                break;
            }

                case 'p':{
                    std::string category;
    
                    cin >> category;
                    recognizer.print_dataset_summary(category);
                    break;
                }

            case 'r':{
                std::string category;
                std::vector<double> vsize;
                int tam;

                cin >> category >> tam;

                vsize.resize(tam);

                for(int i = 0 ; i < tam ; i ++){
                     cin >> vsize[i];
                }

                recognizer.recognize_object(category , vsize);
                break;
            }

           // case 'b':{
              //  avaliacao_basica();
            //}
        }
    }


    return 0;
}