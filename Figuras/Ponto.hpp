#ifndef PONTO_H
#define PONTO_H

class Ponto {

private:

double _x;
double _y;

public:

Ponto(double x = 0 , double y = 0) : _x(x) , _y(y) {};

double get_x(){
    return this->_x;
}
double get_y(){
    return this->_y;
}

};

#endif