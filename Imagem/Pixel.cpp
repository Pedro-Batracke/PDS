#include"Pixel.hpp"
#include<iomanip>
#include<iostream>

Pixel::Pixel(int red ,int green ,int blue) : _red(red) , _green(green) , _blue(blue) {}

void Pixel::set_rgb(int red , int green , int blue){
      
    this->_red = red;
    this->_green = green;
    this->_blue = blue;

}

std::vector <int> Pixel::get_rgb() const{

    std::vector <int> pixel = {this->_red , this->_green ,this-> _blue};

    return pixel;
}

void Pixel::print() const{

   int largura = 3;

    std::cout << std::setfill('0');

    std::cout << std::setw(largura) << this->_red;
    std::cout << std::setw(largura) << this->_green;
    std::cout << std::setw(largura) << this->_blue;
}