#ifndef VUELO_H
#define VUELO_H
#include"datos_iniciales.h"
#include<iostream>

using namespace std;

class Vuelo: virtual public DatosIniciales
{
protected:
    string aerolinea;
    string clase;
    vector < string > asientos;
    double price_vuelo;
    int opcion1;
    int opcion2;

public:

    Vuelo();
    void setAerolinea();
    void setAerolinea2(int txt);
    void setClase();
    void setClase2(int txt);
    void setAsientos(vector < string > asientos);
    void setAsientos2(vector<string>asientos, int txt, int n);
    void Ocupado();
    string getAerolinea();
    string getClase();
    vector < string > getAsientos();
    vector < double > getPriceVuelo();
    void GuardarDatos();
};

#endif // VUELO_H
