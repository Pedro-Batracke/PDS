#ifndef IMAGEM_H
#define IMAGEM_H
#include"Pixel.hpp"
#include<vector>
#include<string>

class Imagem{

    private:
    //atributos
    int _width;
    int _height;
    std::vector<std::vector<Pixel>> image;

    public:
    
    void set_width(int width);
    void set_height(int height);
    int get_width();
    int get_height();
    void initialize_image(int width , int height);
    std::vector<int> obter_valores_separados(std::string pixel);
    void fill(int row , int col , std::string pixel);
    float media_indice_cores(std::vector<int> pixel);
    void to_grayscale();
    void grayscale_thresholding(int lim);
    void show();

};


#endif