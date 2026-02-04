#ifndef ALOJAMIENTO_H
#define ALOJAMIENTO_H
#include"datos_iniciales.h"

using namespace std;

class Alojamiento:virtual public DatosIniciales
{
protected:
    string hotel;
    double price_cuarto;
    int opcion_aloj;

public:
    Alojamiento();
    void setAlojamiento();
    void setAlojamiento2(int txt);
    string getAlojamiento();
    double getPrice();
    void GuardarDatos();
};


#endif // ALOJAMIENTO_H
