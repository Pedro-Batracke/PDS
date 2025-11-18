#include"Pixel.hpp"
#include"Imagem.hpp"
#include<vector>
#include<string>
#include<iostream>


int Imagem::get_width(){
    
    int width = this->_width;

    return width;
}

int Imagem::get_height(){
    
    int height = this->_height;

    return height;
}

void Imagem::set_width(int width){

    this->_width = width;

}

void Imagem::set_height(int height){

    this->_height = height;
}
void Imagem::initialize_image(int width , int height){

     this-> _width = width;
     this ->_height = height;

     this->image.resize(height);

     for(int i = 0; i < height; ++i){
        this->image[i].resize(width);
     }
}

std::vector<int> Imagem::obter_valores_separados(std::string pixel){
   
   
   int r[3];
   int g[3];
   int b[3];

   for(size_t i = 0 ; i < pixel.size() ; i++){

    int valor_inteiro = pixel[i] - '0';
       
      if( i < 3){
         r[i] = valor_inteiro;
      }

      else if(i < 6){
        g[i -3] = valor_inteiro;
      }
      else if( i < 9){
        b[i - 6] = valor_inteiro;
      }
   }

  int valor_r = r[0] *100 + r[1]*10 + r[2];
  int valor_g = g[0] *100 + g[1]*10 + g[2];
  int valor_b = b[0] *100 + b[1]*10 + b[2];

   std::vector<int> valores = { valor_r , valor_g , valor_b};

   return valores;

}

void Imagem::fill(int row , int col , std::string pixel){

    std::vector<int> cor = this->obter_valores_separados(pixel);

    Pixel& p = this->image[row][col];

    p.set_rgb(cor[0] , cor[1] , cor[2]);

}

float Imagem::media_indice_cores(std::vector<int> pixel){

    float media = 0.0;


    media = (pixel[0] + pixel[1] + pixel[2])/ 3.0;

    return media;

}

void Imagem::to_grayscale(){

   

    for(int i = 0 ; i < this->_height ; i++){
        for(int j = 0 ; j < this->_width ; j++){

            Pixel& p = this->image[i][j];
            std::vector<int> cor = p.get_rgb();
            float media = this->media_indice_cores(cor);
            int cinza = (int)media;
            p.set_rgb(cinza , cinza , cinza);
        }
    }
}

void Imagem::grayscale_thresholding(int lim){

    for(int i = 0 ; i < this->_height ; i++){
        for(int j = 0 ; j < this->_width ; j++){
            Pixel& p = image[i][j];
            std::vector<int> cor = p.get_rgb();
            float media = this->media_indice_cores(cor);
            int cinza = (int)media;

            if(cinza > lim){
                p.set_rgb( 255 , 255 , 255);
            }

            else{
                p.set_rgb( 0 , 0 , 0);
            }
        }
    }

}

void Imagem::show(){

    for(int i = 0 ; i < this->_height ; i++){
        for(int j = 0 ; j < this->_width ; j++){
             image[i][j].print();
            std::cout << " ";
        }

        std::cout << std::endl;
    }
}