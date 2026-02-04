#ifndef TRANSPORTE_H
#define TRANSPORTE_H
#include"datos_iniciales.h"

class Transporte:virtual public DatosIniciales
{
protected:
    string transporte;
    double price_transporte;

public:
    Transporte();
    void setTransporte();
    string getTransporte();
    void setTransporte2(int txt);
    double getPrice();
    void GaurdarDatos();
};


#endif // TRANSPORTE_H
