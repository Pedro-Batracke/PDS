#include"Pixel.hpp"
#include"Imagem.hpp"
#include<vector>
#include<iostream>
//#include "avaliacao_basica_atendimento.hpp"


using namespace std;

int main(){

    char opcao;
    Imagem image;
    

    while(cin >> opcao){
        switch(opcao){

            case 'i':{
                int width;
                int height;

                cin >> width >> height ;
                image.initialize_image( width , height);
                break;
            }

            case 'p':{
                
                std::string pixel;
                int width = image.get_width();
                int height = image.get_height();

                for(int i = 0 ; i < height ; i++){
                    for(int j = 0 ; j < width ; j++){
                        cin >> pixel;
                        image.fill(i , j ,  pixel);
                    }
                }
                break;
            }

            case 's':{
                image.show();
                break;
            }

            case 'g':{
                image.to_grayscale();
                break;
            }  
            
            case 't':{
                int lim;
                cin >> lim;
                image.grayscale_thresholding(lim);
                break;
            }

            //case 'b':{
                //avaliacao_basica();
            //}
        }
    }


    return 0;
}