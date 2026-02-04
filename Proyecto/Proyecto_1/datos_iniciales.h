#ifndef DATOS_INICIALES_H
#define DATOS_INICIALES_H
#include"destinos.h"
#include<vector>

using namespace std;

class DatosIniciales:virtual public Destinos
{
protected:

    string Fecha_salida;
    string Fecha_regreso;
    int num_pasajeros;
    int days;
    vector<string>nombres;

public:

    DatosIniciales();
    void setFecha(int mes_i, int dia_i, int mes_f, int dia_f);
    void setPersonas();
    string FechaSalida();
    string FechaRegreso();
    int Days();
    int Pasajeros();
    vector < string > getNames();
};

#endif // DATOS_INICIALES_H
