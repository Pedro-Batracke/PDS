#ifndef PIXEL_H
#define PIXEL_H

#include <vector>

class Pixel {

    private:
     //atributos
     int _red;
     int _green;
     int _blue;

     public:
     //construtor
     Pixel(int red = 0 , int green = 0 , int blue = 0);

     //metodos
     void set_rgb(int red , int green , int blue);
     std::vector <int> get_rgb() const;
     void print() const;

};

#endif