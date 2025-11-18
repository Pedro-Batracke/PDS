#ifndef FIGURA_H
#define FIGURA_H

#include "Ponto.hpp"


class Figura{
public:

virtual bool contem(Ponto p) const = 0;

virtual ~Figura();

friend Figura* operator + (Figura& f1 , Figura& f2);
friend Figura* operator - (Figura& f1 , Figura& f2);

};


#endif

#ifndef FIGURACOMPOSTA_H
#define FIGURACOMPOSTA_H

class FiguraComposta : public Figura{


    private:

    Figura* _f1;
    Figura* _f2;
    char _tipo;

    public:

    bool contem(Ponto p) const;

    FiguraComposta(Figura* f1 , Figura* f2 , char tipo);

    ~FiguraComposta() override;


};

#endif