#include <iostream>
#include"factura.h"
#include<map>

using namespace std;

int main()
{
    Factura a;
    vector<string>asientos;
    string temp1= "P";
    string temp2 = "C";
    int opcion;
    int opcion0;
    bool menu0 = true;
    bool menu = true;
    ofstream myfile;
    string name;
    ifstream myfile1;
    string linetemp;
    vector<string>linetemp2;
    ifstream myfile2;
    map<string, int>linetemp3;
    string linetemp4;
    ifstream file;
    string file0;
    int mes_i, dia_i, mes_f, dia_f;
    cout << "******BIENVENIDO USUARIO******";
    cout << "\n\nCon este programa podra realizar reservas de viajes a 5 destinos turisticos.\n";
    cout << "Podra elegir tickets aereos, transporte, seguro y alojamiento.\n\n";
    system("pause");
    system("cls");
    while(menu0 == true){
    cout << "*****MENU****\n\n";

    cout << "1.) Crear Reserva\n2.) Modificar Reserva\n3.) Eliminar Reserva\n\nIngrese una opcion: ";
    cin >> opcion0;

    switch (opcion0) {
    case 1:
    system("cls");
    cout << "***Eleccion de Destino***\n\n";
    a.setDestino();
    system("cls");
    cout << "***Eleccion de Fechas***\n\n";
    file.open("Fechas_Mes.txt", ios::in);
    cout << "Meses: \n";
    if (file.is_open()) {
        int l =1;
        while (getline(file, file0)) {
            cout << l << ".) " << file0 << endl;
            l++;
        }
    }
    try {
    cout << "\nIngrese el numero de mes de salida: ";
    cin >> mes_i;
    if(mes_i<=0 || mes_i > 12){
        throw mes_i;
    }
    }
    catch (...) {
        cout << "\nError de comando, ingrese el numero de mes nuevamente (1-12): ";
        cin >> mes_i;
        }
    try{
    cout << "\nIngrese el dia de salida: ";
    cin >> dia_i;
    if(dia_i <= 0 || dia_i >30){
        throw dia_i;
    }
    }
    catch(...){
        cout << "\nError de comando, ingrese el dia de salida nuevamente: ";
        cin >> dia_i;
    }
    try{
    cout << "\nIngrese el numero de mes de regreso: ";
    cin >> mes_f;
    if(mes_f < mes_i || mes_f<1||mes_f>12){
        throw mes_f;
    }
    }
    catch(...){
        cout << "\nError de comando, ingrese el numero de mes nuevamente (mes de regreso debe ser mayor o igual a mes de salida): ";
        cin >> mes_f;
    }
    try{
    cout << "\nIngrese el dia de regreso: ";
    cin >> dia_f;
    if(mes_f == mes_i && dia_f<dia_i){
        throw dia_f;
    }
    else if (dia_f < 1 || dia_f>30) {
        throw dia_f;
    }
    }
    catch(...){
        cout << "\nError de comando, ingres el dia de regreso nuevamente: ";
        cin >> dia_f;
    }
    a.setFecha(mes_i, dia_i, mes_f, dia_f);
    system("cls");
    cout << "***Pasajeros***\n\n";
    a.setPersonas();
    system("cls");
    a.setAerolinea();
    system("cls");
    a.setClase();
    system("cls");
    cout << "***Asientos de Avion***\n\n";
    cout << "A continuacion se muestran los asientos de avion, por favor elija uno para cada pasajero.\n\n************FRENTE DEL AVION************\n\n";
    if(a.getClase()[1] == temp1[0]){
        for (int i = 1;i<6;i++) {
            cout << "|A0" << i << "|" << "|B0" << i << "|" << setw(8) << "|C0" << i << "|" << "|D0" << i << "|\n";
        }
    }
    else if (a.getClase()[1] == temp2[0]) {
        for (int i = 6;i<21;i++) {
             if (i>=10){
             cout << "|A" << i << "|" << "|B" << i << "|" << "|C" << i << "|" << setw(8) << "|D" << i << "|" << "|E" << i << "|" << "|F" << i << "|\n";
             }
             else if(i<10){
             cout << "|A0" << i << "|" << "|B0" << i << "|" << "|C0" << i << "|" << setw(9) << "|D0" << i << "|" << "|E0" << i << "|" << "|F0" << i << "|\n";
             }
        }
    }
    cout << endl;
    cout << "Asientos Ocupados: ";
    a.Ocupado();
    cout << endl;
    name = a.getDestino() + a.FechaSalida() + a.getAerolinea() + ".txt";
    myfile.open(name, ios_base::app);
    myfile1.open(name, ios::out);
    if (myfile1.is_open()){
        while (getline(myfile1, linetemp)) {
            linetemp2.push_back(linetemp);
        }
    }
    myfile2.open("Aerolineas_Asientos", ios::in);
    if(myfile2.is_open()){
        while(getline(myfile2,linetemp4)){
            linetemp3.insert(make_pair(linetemp4,0));
        }
    }
    for (int i = 0;i<a.Pasajeros();i++) {
        string temp;
        try{
        cout << "\nIngrese el asiento del pasajero "<< a.getNames()[i] << ": ";
        cin >> temp;
        for (int j = 0;j<linetemp2.size();j++) {
            if(temp == linetemp2[j]){
                throw temp;
            }
        }
        if (linetemp3[temp] == 0){
            throw temp;
        }

        }

        catch(...){
            cout << "Asiento ocupado o comando no valido, vuelva a ingresar el asiento deseado: ";
            cin >> temp;
        }
        asientos.push_back(temp);
        cout << endl;
    }
    if(myfile.is_open()){
        for (int y=0;y<asientos.size();y++) {
            myfile << asientos[y] << endl;
        }
    }
    a.setAsientos(asientos);
    system("cls");
    cout << "***Alojamiento***\n\n";
    a.setAlojamiento();
    system("cls");
    a.setTransporte();
    system("cls");
    a.setSeguro();
    system("cls");
    a.NumTxt();
    while (menu == true) {
    a.GuardarDatos();
    a.ImprimirFactura();
    cout << endl << endl;
    cout << "Que accion desea realizar?\n\n";
    cout << "1.) Guardar Datos y Finalizar\n2.) Modificar Reserva\n3.) Eliminar Reserva\n\n";
    cout << "Ingrese la opcion deseada: ";
    cin >> opcion;
    system("Pause");

    switch (opcion) {

    case 1:
        system("cls");
        a.ImprimirFactura();
        a.Vuelo::GuardarDatos();
        a.Transporte::GaurdarDatos();
        a.Alojamiento::GuardarDatos();
        menu = false;
        cout << endl << endl;
        system("pause");
        break;

    case 2:
        system("cls");
        a.ModificarReserva(a);
        break;

    case 3:
        system("cls");
        a.EliminarReserva();
        menu = false;
        cout << endl << endl << "Reserva Eliminada" << endl << endl;
        system("pause");
        break;
    }

    }
    menu0 = false;
        break;
    case 2:
        a.ModificarReserva2(a);
        menu0=false;
        break;

    case 3:
        system("cls");
        string codigo;
        cout << "Ingrese el codigo de su factura: ";
        cin >> codigo;
        a.EliminarReserva2(codigo);
        cout << endl << endl << "Reserva Eliminada\n\n";
        system("pause");
        menu0 = false;
        break;
    }

    }

}
