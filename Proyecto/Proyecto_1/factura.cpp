#include"factura.h"

using namespace std;

void Factura::NumTxt()
{
    num_fac = 0;
    string temp_line;
    ifstream temp("Num_Factura.txt", ios::in);
    if (temp.is_open())
    {
        while(getline(temp,temp_line))
        {
            num_fac++;
        }
        temp.close();
    }
   ofstream temp2("Num_Factura.txt", ios_base::app);
   if(temp2.is_open())
   {
       temp2 << "1" << endl;
    temp2.close();
   }
}

void Factura::GuardarDatos()
{
    string name = "0000" + to_string(num_fac) + ".txt";
    string line;
    ofstream myfile (name,ios::out);
    if (myfile.is_open())
    {
        myfile << "   Destino: \n" << destino << endl;
        myfile << "   Fecha de salida: \n" << Fecha_salida << endl;
        myfile << "   Fecha de regreso: \n" << Fecha_regreso << endl;
        myfile << "   Dias de estadia: \n" << to_string(days) << endl;
        myfile << "   Numero de pasajeros: \n" << to_string(num_pasajeros) << endl;
        myfile << "   Aerolinea:\n" << aerolinea << endl;
        for (int i=0;i<num_pasajeros;i++) {
            myfile << setw(8) << "   Pasajero " << "[" << i+1 << "]: \n" << nombres[i] << setw(15) << "\n   Asiento: \n" << asientos[i] << endl;
        }
        myfile << endl << setw(8) << "   Valor ($): \n" << to_string(price_vuelo*num_pasajeros) << endl;
        myfile << "   Hotel:\n" << hotel << endl << setw(8) << "   Valor ($): \n" << to_string(price_cuarto*num_pasajeros*days) << endl;
        myfile << "   Transporte:\n" << transporte << endl << setw(8) << "   Valor ($): \n" << to_string(price_transporte*days) << endl;

        if(seguro==true){
             myfile << "   Seguro de viaje: " << endl << setw(8) << "   Valor ($): \n" << to_string(price_seguro*num_pasajeros) << endl;
        }
        else {
        }
        myfile << "   Total a Pagar: \n" << to_string((price_seguro*num_pasajeros) + (price_vuelo) + (price_cuarto*num_pasajeros*days) + (price_transporte*days));
        myfile << "\n  Codigo Factura: " << name;
        myfile.close();
    }
    else {
        cout << "no se pudo abrir el archivo";
    }
}

void Factura::ImprimirFactura()
{
    cout << "***Factura***\n\n";
    string line;
    string temp= " ";
    string name = "0000" + to_string(num_fac) + ".txt";
    ifstream myfile(name);
    if(myfile.is_open())
    {
        while(getline(myfile, line))
        {
            if(line[2] == temp[0]){
                cout << line;
            }
            else {
                cout << setw(8) << line << endl;
            }
        }

        myfile.close();
    }
    else {
        cout << "No se pudo abrir el archivo";
    }
    cout << endl << endl;
    system("pause");
}

void Factura::EliminarReserva()
{
    string name = "0000" + to_string(num_fac) + ".txt";
    ofstream file;
    file.open(name, ios::trunc);
    file.close();
    cout << endl << endl;
    system("pause");
}

void Factura::ModificarReserva(Factura a)
{
    a.EliminarReserva();
    system("cls");
    int menu1;
    vector < string > asientos;
    bool menu = true;
    string temp3 = "P";
    string temp4 = "C";
    while (menu == true) {
        cout << "***MENU DE MODIFICACION***\n\nQue desea modificar de su reserva?\n\n";
        cout << "1.) Fechas de Viaje\n2.) Informacion de Vuelo\n3.) Alojamiento\n4.) Transporte\n5.) Seguro\n6.) Finalizar\n\nIngrese una opcion: ";
        cin >> menu1;

        switch (menu1) {
        case 1:
            system("cls");
            int mes_i, dia_i, mes_f, dia_f;
            cout << "Ingrese el numero de mes de salida: ";
            cin >> mes_i;
            cout << "\nIngrese el dia de salida: ";
            cin >> dia_i;
            cout << "\nIngrese el numero de mes de regreso: ";
            cin >> mes_f;
            cout << "\nIngrese el dia de regreso: ";
            cin >> dia_f;
            a.setFecha(mes_i, dia_i, mes_f, dia_f);
            a.GuardarDatos();
            system("cls");
            break;

        case 2:
            system("cls");
            a.setAerolinea();
            system("cls");
            a.setClase();
            system("cls");
            cout << "***Asientos de Avion***\n\n";
            cout << "A continuacion se muestran los asientos de avion, por favor elija uno para cada pasajero.\n\n************FRENTE DEL AVION************\n\n";
            if(a.getClase()[1] == temp3[0]){
                for (int i = 1;i<6;i++) {
                    cout << "|A0" << i << "|" << "|B0" << i << "|" << setw(8) << "|C0" << i << "|" << "|D0" << i << "|\n";
                }
            }
            else if (a.getClase()[1] == temp4[0]) {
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
            //a.Ocupado();
            cout << endl;
            for (int i = 0;i<a.Pasajeros();i++) {
                string temp;
                cout << "\nIngrese el asiento del pasajero "<< a.getNames()[i] << ": ";
                cin >> temp;
                asientos.push_back(temp);
                cout << endl;
            }
            a.setAsientos(asientos);
            a.GuardarDatos();
            system("cls");
            break;

        case 3:
            system("cls");
            a.setAlojamiento();
            a.GuardarDatos();
            system("cls");
            break;

        case 4:
            system("cls");
            a.setTransporte();
            a.GuardarDatos();
            system("cls");
            break;

        case 5:
            system("cls");
            a.setSeguro();
            a.GuardarDatos();
            system("cls");
            break;

        case 6:
            menu = false;
            cout << endl << endl;
            break;

        }
    }
}


void Factura::EliminarReserva2(string codigo)
{
    ofstream myfile;
    //string name = codigo;
    myfile.open(codigo, ios::trunc);
    myfile.close();
    cout << endl << endl;
}


void Factura::ModificarReserva2(Factura a)
{
    system("cls");
    string codigo;
    cout << "Ingrese el codigo de su factura: ";
    cin >> codigo;
    int menu1;
    bool menu0 = true;
    string line;
    string temp2 = " ";
    string temp3 = "P";
    string temp4 = "C";
    string temp5 = "N";
    string temp6 = "L";
    string temp7 = "B";
    string d;
    int n;
    string ar;
    vector<string>p;
    vector<string>as;
    double pv;
    string h;
    double pc;
    string t;
    double pt;
    string f_i;
    string f_r;
    int days2;
    int k;
    while (menu0 == true) {
    system("cls");
    vector<string>temp;
    vector<string>destin;
    string line0;
    ifstream myfile0;
    myfile0.open("Destinos.txt", ios::in);
    if (myfile0.is_open())
    {
        while(getline(myfile0, line0)){
            destin.push_back(line0);
        }
    }
    else if (myfile0.fail()) {
        cout << "cant open " << endl << endl;
    }
    ifstream myfile;
    myfile.open(codigo, ios::in);
    if (myfile.is_open())
    {
        while(getline(myfile,line)){
            if(line[2] == temp2[0] && line[0] == temp2[0] && line[1] == temp2[0]){
            }
            else {
                temp.push_back(line);
            }
        }
    }
    if(temp[0][0] == temp5[0]){
        num_txt = 1;
    }
else if (temp[0][0] == temp6[0]) {
        num_txt = 2;
}
else if (temp[0][0] == temp4[0]) {
        num_txt = 3;
}
else if (temp[0][0] == temp7[0]) {
        num_txt = 4;
}
else {
    num_txt = 5;
}
    //int k=1;
    //while(destin[k][0]!=temp[0][0]){
      //  k++;
    //}
    vector < string > asientos;
        a.ImprimirFactura2(codigo);
        //cout << endl << temp[0] << endl << endl << temp[1] << endl << temp[2] << endl << temp[3] << endl << temp[4] << temp[5] << endl << temp[6] << endl << temp[7] << endl << temp[9] << endl << temp[10] << endl << temp[11] << endl << temp[12] << endl << temp[13] << endl;
        //system("pause");

        cout << "\n\n***MENU DE MODIFICACION***\n\nQue desea modificar de su reserva?\n\n";
        cout << "1.) Fechas de Viaje\n2.) Informacion de Vuelo\n3.) Alojamiento\n4.) Transporte\n5.) Finalizar\n\nIngrese una opcion: ";
        cin >> menu1;

        switch (menu1) {
        case 1:
            a.EliminarReserva2(codigo);
            system("cls");
            int mes_i, dia_i, mes_f, dia_f;
            cout << "Ingrese el numero de mes de salida: ";
            cin >> mes_i;
            cout << "\nIngrese el dia de salida: ";
            cin >> dia_i;
            cout << "\nIngrese el numero de mes de regreso: ";
            cin >> mes_f;
            cout << "\nIngrese el dia de regreso: ";
            cin >> dia_f;
            a.setFecha(mes_i, dia_i, mes_f, dia_f);
            destino = temp[0];
            num_pasajeros = stoi(temp[4]);
            aerolinea = temp[5];
            for (int j = 0;j<num_pasajeros;j++) {
                nombres.push_back(temp[6+j]);
                asientos.push_back(temp[6+j+1]);
                p.push_back(nombres[j]);
                as.push_back(asientos[j]);
            }
            price_vuelo = stod(temp[6 + (num_pasajeros*2)+1]);
            hotel = temp[6 + (num_pasajeros*2) + 2];
            price_cuarto = stod(temp[6+(num_pasajeros*2)+3]);
            transporte = temp[6 + (num_pasajeros*2) + 4];
            price_transporte = stod(temp[6+(num_pasajeros*2) +5]);
            d = destino;
            n = num_pasajeros;
            ar = aerolinea;
            pv = price_vuelo;
            h = hotel;
            pc = price_cuarto;
            t = transporte;
            pt = price_transporte;
            //cout << endl << destino << endl << num_pasajeros << endl << aerolinea << nombres[0] << endl << asientos[0] << endl << price_vuelo << endl << hotel << endl << price_cuarto << endl << transporte << endl << price_transporte << endl;
            //system("pause");
            //cout << endl << d << endl << n << endl << ar << endl << p[0] << endl << as[0] << endl << pv << endl << h << endl << pc << endl << t << endl << pt;
            a.GuardarDatos2(codigo, d,n,ar,p,as,pv,h,pc,t,pt);
            system("cls");
            break;

        case 2:
            a.EliminarReserva2(codigo);
            destino = temp[0];
            Fecha_salida = temp[1];
            Fecha_regreso = temp[2];
            days = stoi(temp[3]);
            num_pasajeros = stoi(temp[4]);
            for (int j = 0;j<num_pasajeros;j++) {
                nombres.push_back(temp[6+j]);
                p.push_back(nombres[j]);
            }
            hotel = temp[6+(num_pasajeros*2)+2];
            price_cuarto = stod(temp[6+(num_pasajeros*2)+3]);
            transporte = temp[6+(num_pasajeros*2)+4];
            price_transporte = stod(temp[6+(num_pasajeros*2)+5]);
            d = destino;
            f_i = Fecha_salida;
            f_r = Fecha_regreso;
            days2 = days;
            n = num_pasajeros;
            h = hotel;
            pc = price_cuarto;
            t = transporte;
            pt = price_transporte;
            k = num_txt;
            //cout << endl << num_txt << endl;
            //system("pause");
            system("cls");
            a.setAerolinea2(k);
            system("cls");
            a.setClase2(k);
            system("cls");
            cout << "***Asientos de Avion***\n\n";
            cout << "A continuacion se muestran los asientos de avion, por favor elija uno para cada pasajero.\n\n************FRENTE DEL AVION************\n\n";
            if(a.getClase()[1] == temp3[0]){
                for (int i = 1;i<6;i++) {
                    cout << "|A0" << i << "|" << "|B0" << i << "|" << setw(8) << "|C0" << i << "|" << "|D0" << i << "|\n";
                }
            }
            else if (a.getClase()[1] == temp4[0]) {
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
            //a.Ocupado();
            cout << endl;
            for (int i = 0;i<n;i++) {
                string temp;
                cout << "\nIngrese el asiento del pasajero "<< p[i] << ": ";
                cin >> temp;
                asientos.push_back(temp);
                cout << endl;
            }
            a.setAsientos2(asientos, k, n);
            a.GuardarDatos3(codigo, d, f_i, f_r, days2, n, p, h, pc, t, pt);
            system("cls");
            break;

        case 3:
            a.EliminarReserva2(codigo);
            system("cls");
            destino = temp[0];
            Fecha_salida = temp[1];
            Fecha_regreso = temp[2];
            days = stoi(temp[3]);
            num_pasajeros = stoi(temp[4]);
            aerolinea = temp[5];
            for (int j = 0;j<num_pasajeros;j++) {
                nombres.push_back(temp[6+j]);
                p.push_back(nombres[j]);
                asientos.push_back(temp[6+j+1]);
                as.push_back(temp[j]);
            }
            price_vuelo = stod(temp[6+(num_pasajeros*2)+1]);
            transporte = temp[6+(num_pasajeros*2)+4];
            price_transporte = stod(temp[6+(num_pasajeros*2)+5]);
            d = destino;
            days2 = days;
            n = num_pasajeros;
            ar = aerolinea;
            pv = price_vuelo;
            t = transporte;
            pt = price_transporte;
            k = num_txt;
            a.setAlojamiento2(k);
            a.GuardarDatos4(codigo, d, f_i, f_r, days2, n, ar, p, as, pv, t, pt);
            system("cls");
            break;

        case 4:
            system("cls");
            k=num_txt;
            destino = temp[0];
            num_pasajeros = stoi(temp[4]);
            Fecha_salida = temp[1];
            Fecha_regreso = temp[2];
            days = stoi(temp[3]);
            aerolinea = temp[5];
            for (int j = 0;j<num_pasajeros;j++) {
                nombres.push_back(temp[6+j]);
                asientos.push_back(temp[6+j+1]);
                p.push_back(nombres[j]);
                as.push_back(asientos[j]);
            }
            price_vuelo = stod(temp[6 + (num_pasajeros*2)+1]);
            hotel = temp[6 + (num_pasajeros*2) + 2];
            price_cuarto = stod(temp[6+(num_pasajeros*2)+3]);
            d = destino;
            f_i = Fecha_salida;
            f_r = Fecha_regreso;
            days2 = days;
            pv = price_vuelo;
            n = num_pasajeros;
            h = hotel;
            pc = price_cuarto;
            a.setTransporte2(k);
            a.GuardarDatos5(codigo, d, f_i, f_r, days2, n, ar, p, as, pv, h, pc);
            system("cls");
            break;

        case 5:
            cout << endl << endl;
            break;


    }
        a.ImprimirFactura2(codigo);
    }
}

void Factura::ImprimirFactura2(string codigo)
{
    cout << "***Factura***\n\n";
    string line;
    string temp= " ";
    //string name = "0000" + to_string(num_fac) + ".txt";
    ifstream myfile(codigo);
    if(myfile.is_open())
    {
        while(getline(myfile, line))
        {
            if(line[2] == temp[0]){
                cout << line;
            }
            else {
                cout << setw(8) << line << endl;
            }
        }

        myfile.close();
    }
    else {
        cout << "No se pudo abrir el archivo";
    }
    cout << endl << endl;
    system("pause");
}

void Factura::GuardarDatos2(string codigo, string d, int n, string ar, vector<string> p, vector<string>as, double pv, string h, double pc, string t, double pt)
{
    //cout << endl << destino << endl << num_pasajeros << endl << aerolinea << nombres[0] << endl << asientos[0] << endl << price_vuelo << endl << hotel << endl << price_cuarto << endl << transporte << endl << price_transporte << endl;
    system("pause");
    ofstream myfile;
    myfile.open(codigo,ios::out);
    if (myfile.is_open())
    {
        myfile << "   Destino: \n" << d << endl;
        myfile << "   Fecha de salida: \n" << Fecha_salida << endl;
        myfile << "   Fecha de regreso: \n" << Fecha_regreso << endl;
        myfile << "   Dias de estadia: \n" << to_string(days) << endl;
        myfile << "   Numero de pasajeros: \n" << to_string(n) << endl;
        myfile << "   Aerolinea:\n" << ar << endl;
        for (int i=0;i<n;i++) {
            myfile << setw(8) << "   Pasajero " << "[" << i+1 << "]: \n" << p[i] << setw(15) << "\n   Asiento: \n" << as[i] << endl;
        }
        myfile << endl << setw(8) << "   Valor ($): \n" << to_string(pv*n) << endl;
        myfile << "   Hotel:\n" << h << endl << setw(8) << "   Valor ($): \n" << to_string(pc*n*days) << endl;
        myfile << "   Transporte:\n" << t << endl << setw(8) << "   Valor ($): \n" << to_string(pt*days) << endl;

        if(seguro==true){
             myfile << "   Seguro de viaje: " << endl << setw(8) << "   Valor ($): \n" << to_string(price_seguro*n) << endl;
        }
        else {
        }
        myfile << "   Total a Pagar: \n" << to_string((price_seguro*n) + (pv) + (pc*n*days) + (pt*days));
        myfile << "\n  Codigo Factura: " <<codigo;
        myfile.close();
    }
    else {
        cout << "no se pudo abrir el archivo";
    }
}

void Factura::GuardarDatos3(string codigo, string d, string f_i, string f_r, int days2, int n, vector<string> p, string h, double pc, string t, double pt)
{
    system("pause");
    ofstream myfile;
    myfile.open(codigo,ios::out);
    if (myfile.is_open())
    {
        myfile << "   Destino: \n" << d << endl;
        myfile << "   Fecha de salida: \n" << f_i << endl;
        myfile << "   Fecha de regreso: \n" << f_r << endl;
        myfile << "   Dias de estadia: \n" << to_string(days2) << endl;
        myfile << "   Numero de pasajeros: \n" << to_string(n) << endl;
        myfile << "   Aerolinea:\n" << aerolinea << endl;
        for (int i=0;i<n;i++) {
            myfile << setw(8) << "   Pasajero " << "[" << i+1 << "]: \n" << p[i] << setw(15) << "\n   Asiento: \n" << asientos[i] << endl;
        }
        myfile << endl << setw(8) << "   Valor ($): \n" << to_string(price_vuelo*n) << endl;
        myfile << "   Hotel:\n" << h << endl << setw(8) << "   Valor ($): \n" << to_string(pc*n*days2) << endl;
        myfile << "   Transporte:\n" << t << endl << setw(8) << "   Valor ($): \n" << to_string(pt*days2) << endl;

        if(seguro==true){
             myfile << "   Seguro de viaje: " << endl << setw(8) << "   Valor ($): \n" << to_string(price_seguro*n) << endl;
        }
        else {
        }
        myfile << "   Total a Pagar: \n" << to_string((price_seguro*n) + (price_vuelo) + (pc*n*days2) + (pt*days2));
        myfile << "\n  Codigo Factura: " <<codigo;
        myfile.close();
    }
    else {
        cout << "no se pudo abrir el archivo";
    }
}

void Factura::GuardarDatos4(string codigo, string d, string f_i, string f_r, int days2, int n, string ar, vector<string> p, vector<string> as, double pv, string t, double pt)
{
    system("pause");
    ofstream myfile;
    myfile.open(codigo,ios::out);
    if (myfile.is_open())
    {
        myfile << "   Destino: \n" << d << endl;
        myfile << "   Fecha de salida: \n" << f_i << endl;
        myfile << "   Fecha de regreso: \n" << f_r << endl;
        myfile << "   Dias de estadia: \n" << to_string(days2) << endl;
        myfile << "   Numero de pasajeros: \n" << to_string(n) << endl;
        myfile << "   Aerolinea:\n" << ar << endl;
        for (int i=0;i<n;i++) {
            myfile << setw(8) << "   Pasajero " << "[" << i+1 << "]: \n" << p[i] << setw(15) << "\n   Asiento: \n" << as[i] << endl;
        }
        myfile << endl << setw(8) << "   Valor ($): \n" << to_string(pv*n) << endl;
        myfile << "   Hotel:\n" << hotel << endl << setw(8) << "   Valor ($): \n" << to_string(price_cuarto*n*days2) << endl;
        myfile << "   Transporte:\n" << t << endl << setw(8) << "   Valor ($): \n" << to_string(pt*days2) << endl;

        if(seguro==true){
             myfile << "   Seguro de viaje: " << endl << setw(8) << "   Valor ($): \n" << to_string(price_seguro*n) << endl;
        }
        else {
        }
        myfile << "   Total a Pagar: \n" << to_string((price_seguro*n) + (pv) + (price_cuarto*n*days2) + (pt*days2));
        myfile << "\n  Codigo Factura: " <<codigo;
        myfile.close();
    }
    else {
        cout << "no se pudo abrir el archivo";
    }
}

void Factura::GuardarDatos5(string codigo, string d, string f_i, string f_r, int days2, int n, string ar, vector<string> p, vector<string> as, double pv, string h, double pc)
{
    system("pause");
    ofstream myfile;
    myfile.open(codigo,ios::out);
    if (myfile.is_open())
    {
        myfile << "   Destino: \n" << d << endl;
        myfile << "   Fecha de salida: \n" << f_i << endl;
        myfile << "   Fecha de regreso: \n" << f_r << endl;
        myfile << "   Dias de estadia: \n" << to_string(days2) << endl;
        myfile << "   Numero de pasajeros: \n" << to_string(n) << endl;
        myfile << "   Aerolinea:\n" << ar << endl;
        for (int i=0;i<n;i++) {
            myfile << setw(8) << "   Pasajero " << "[" << i+1 << "]: \n" << p[i] << setw(15) << "\n   Asiento: \n" << as[i] << endl;
        }
        myfile << endl << setw(8) << "   Valor ($): \n" << to_string(pv*n) << endl;
        myfile << "   Hotel:\n" << h << endl << setw(8) << "   Valor ($): \n" << to_string(pc*n*days2) << endl;
        myfile << "   Transporte:\n" << transporte << endl << setw(8) << "   Valor ($): \n" << to_string(price_transporte*days2) << endl;

        if(seguro==true){
             myfile << "   Seguro de viaje: " << endl << setw(8) << "   Valor ($): \n" << to_string(price_seguro*n) << endl;
        }
        else {
        }
        myfile << "   Total a Pagar: \n" << to_string((price_seguro*n) + (pv) + (pc*n*days2) + (price_transporte*days2));
        myfile << "\n  Codigo Factura: " <<codigo;
        myfile.close();
    }
    else {
        cout << "no se pudo abrir el archivo";
    }
}
