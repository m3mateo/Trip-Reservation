#include"datos_iniciales.h"


DatosIniciales::DatosIniciales()
{
    Fecha_salida = " ";
    Fecha_regreso = " ";
    num_pasajeros = 0;
    days = 0;
}

void DatosIniciales::setFecha(int mes_i, int dia_i, int mes_f, int dia_f)
{
    if(mes_i != mes_f)
    {
        int days_1 = dia_f;
        int days_2 = 30-dia_i;
        int days_3 = 0;

        if(mes_f-mes_i != 1)
        {
            days_3 = (mes_f-mes_i)*30;
        }

        days = days_1 + days_2 + days_3;
    }

    else {
        days = dia_f-dia_i;
    }

    vector <string > Meses;
    string line;
    ifstream myfile ("Fechas_Mes.txt", ios::in);
    if(myfile.is_open())
    {
        while (getline(myfile, line)) {
            Meses.push_back(line);
        }
        myfile.close();
    }

    Fecha_salida = Meses[mes_i-1] + " / " + to_string(dia_i);
    Fecha_regreso = Meses[mes_f-1] + " / " + to_string(dia_f);
}

void DatosIniciales::setPersonas()
{
    cout << "Ingrese el numero de pasajeros que viajaran: ";
    cin >> num_pasajeros;

    cout << "\n\nNOMBRES DE LOS VIAJEROS";

    cin.ignore();
    for(int i=0; i<num_pasajeros;i++)
    {
        string nombre;
        cout << "\n\nIngrese  el nombre del viajero [" << i+1 << "]: ";
        getline(cin, nombre);
        nombres.push_back(nombre);

    }
}

string DatosIniciales::FechaSalida()
{
    return Fecha_salida;
}

string DatosIniciales::FechaRegreso()
{
    return Fecha_regreso;
}

int DatosIniciales::Days()
{
    return days;
}

vector < string > DatosIniciales::getNames()
{
    return nombres;
}

int DatosIniciales::Pasajeros()
{
    return num_pasajeros;
}














