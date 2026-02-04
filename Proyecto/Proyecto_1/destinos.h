#ifndef DESTINOS_H
#define DESTINOS_H
#include<fstream>
#include<string>
#include<iomanip>
#include<iostream>
#include<vector>
#include<map>

using namespace std;

class Destinos
{
protected:
    string destino;
    int num_txt;

public:

    Destinos();
    void setDestino();
    string getDestino();
};

#endif // DESTINOS_H
