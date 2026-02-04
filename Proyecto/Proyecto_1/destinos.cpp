#include"destinos.h"

Destinos::Destinos()
{
    destino = " ";
    num_txt = 0;
}

void Destinos::setDestino()
{
    string line;
    int opcion;
    vector < string > buscar;
    ifstream myfile;
    myfile.open("Destinos.txt");
    if(myfile.fail())
    {
        cout << "cant open";
    }
    else
    {
        int i = 1;
        while(getline(myfile,line))
        {
            cout << i << ".) " << line << endl;
            i++;
            buscar.push_back(line);
        }
       myfile.close();
    }
    cout << endl << "Ingrese la opcion del destino que desea: ";
    cin >> opcion;

    num_txt = opcion;
    destino = buscar[opcion - 1];
}

string Destinos::getDestino()
{
    return destino;
}
