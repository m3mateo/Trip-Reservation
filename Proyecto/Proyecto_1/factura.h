#ifndef FACTURA_H
#define FACTURA_H
#include<iostream>
#include"alojamiento.h"
#include"transporte.h"
#include"seguro.h"
#include"vuelo.h"

class Factura:public Transporte, public Vuelo, public Seguro, public Alojamiento
{
    int num_fac;

public:

    void ModificarReserva(Factura a);
    void EliminarReserva();
    void GuardarDatos();
    void ImprimirFactura();
    void NumTxt();
    void EliminarReserva2(string codigo);
    void ModificarReserva2(Factura a);
    void ImprimirFactura2(string codigo);
    void GuardarDatos2(string codigo, string d, int n, string ar, vector<string> p, vector<string>as, double pv, string h, double pc, string t, double pt);
    void GuardarDatos3(string codigo, string d, string f_i, string f_r, int days2, int n, vector<string>p, string h, double pc, string t, double pt);
    void GuardarDatos4(string codigo, string d, string f_i, string f_r, int days2, int n, string ar, vector<string>p, vector<string>as, double pv, string t, double pt);
    void GuardarDatos5(string codigo, string d, string f_i, string f_r, int days2, int n, string ar, vector<string>p, vector<string>as, double pv, string h, double pc);
};

#endif // FACTURA_H
