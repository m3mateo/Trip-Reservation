#ifndef SEGURO_H
#define SEGURO_H
#include"datos_iniciales.h"

using namespace std;

class Seguro:virtual public DatosIniciales
{
protected:
    bool seguro;
    double price_seguro;

public:
    Seguro();
    void setSeguro();
    double getPrice();
};

#endif // SEGURO_H
