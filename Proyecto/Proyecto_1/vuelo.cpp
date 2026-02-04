#include"vuelo.h"

using namespace std;

Vuelo::Vuelo()
{
    aerolinea = " ";
    clase = " ";
    price_vuelo = 0;
}

void Vuelo::setAerolinea()
{
    cout << "***Aerolinea***\n\n";
    string line;
    string temp = " ";
    string txt = "Aerolineas_D" + to_string(num_txt) + ".txt";
    vector < string > buscar;
    ifstream myfile (txt);
    if(myfile.is_open())
    {
        int i = 1;
        while (getline(myfile,line)) {

            if(line[1] == temp[0]){
            cout << i << ".)" << line << endl;
            buscar.push_back(line);
            i++;
            }
        }
        myfile.close();

        cout << endl << "Ingrese la opcion de la aerolinea que desea: ";
        cin >> opcion1;

        aerolinea = buscar[opcion1-1];
    myfile.close();
    }
    else if (myfile.fail()) {
        cout << "cant open" << endl << endl;
    }

}

void Vuelo::setAsientos(vector < string > asientos)
{
    vector < string > price;
    ifstream myfile;
    string line;
    string temp = " ";
    string txt = "Aerolineas_D" + to_string(num_txt) + ".txt";
    myfile.open(txt, ios::in);
    if(myfile.fail())
    {
        cout << "cant open";
    }
    else if (myfile.is_open()) {
        while (getline(myfile, line)) {
            if(line[0] == temp[0]){
            }
            else {
                price.push_back(line);
            }
        }
       myfile.close();
    }
    for (int i = 0;i<num_pasajeros;i++) {
        this->asientos.push_back(asientos[i]);
    }
    int opcion = opcion1+opcion2;
    if(opcion1==1){
        price_vuelo = stod(price[opcion-2]);
    }
    else {
        price_vuelo = stod(price[opcion-1]);
    }
}

string Vuelo::getAerolinea()
{
    return aerolinea;
}

vector < string > Vuelo::getAsientos()
{
    return asientos;
}

vector <double >Vuelo::getPriceVuelo()
{
    vector < double > prices;
}

void Vuelo::setClase()
{
    string line;
    vector <string > buscar;
    string temp = " ";
    string temp1 = "P";
    string temp2 = "C";
    string txt = "Aerolineas_D" + to_string(num_txt) + ".txt";
    ifstream myfile;
    myfile.open(txt, ios::in);
    if(myfile.fail())
    {
        cout << "cant open " << endl << endl;
    }
    else if (myfile.is_open()) {
        cout << "****Clase****\n\n";
        cout << "1.) Primera Clase\n2.) Clase Economica\n";
        //int i = 1;
        while (getline(myfile, line)) {
            if(line[1] == temp1[0] || line[1] == temp2[0]){
            //cout << i << ".)" << line << endl;
            buscar.push_back(line);
            }
        }
        myfile.close();
    }

    cout << "\nIngrese la clase que desea: ";
    cin >> opcion2;
    clase = buscar[opcion2-1];
}

string Vuelo::getClase()
{
    return clase;
}

void Vuelo::GuardarDatos()
{
    string txt2 = "Aerolineas_D" + to_string(num_txt) + "." + to_string(opcion1) + ".txt";
    ofstream myfile2;
    myfile2.open(txt2, ios_base::app);
    if(myfile2.is_open()){
        for (int i = 0;i<num_pasajeros;i++) {
            myfile2 << asientos[i] << endl;
        }
        myfile2.close();
    }
    else if (myfile2.fail()) {
        cout << "cant open file" << endl << endl;
    }
}

void Vuelo::Ocupado()
{
    //ofstream myfile0;
    string line;
    string temp = " ";
    ifstream myfile;
    string txt = destino + Fecha_salida + aerolinea + ".txt";
    myfile.open(txt, ios::in);
    if(myfile.is_open()){
        while (getline(myfile,line)) {
            cout << setw(8) << line;
        }

        myfile.close();
    }
}




void Vuelo::setAerolinea2(int txt)
{
    cout << "***Aerolinea***\n\n";
    string line;
    string temp = " ";
    string text = "Aerolineas_D" + to_string(txt) + ".txt";
    vector < string > buscar;
    ifstream myfile (text);
    if(myfile.is_open())
    {
        int i = 1;
        while (getline(myfile,line)) {

            if(line[1] == temp[0]){
            cout << i << ".)" << line << endl;
            buscar.push_back(line);
            i++;
            }
        }
        myfile.close();

        cout << endl << "Ingrese la opcion de la aerolinea que desea: ";
        cin >> opcion1;

        aerolinea = buscar[opcion1-1];
    myfile.close();
    }
    else if (myfile.fail()) {
        cout << "cant open" << endl << endl;
    }

}

void Vuelo::setClase2(int txt)
{
    string line;
    vector <string > buscar;
    string temp = " ";
    string temp1 = "P";
    string temp2 = "C";
    string text = "Aerolineas_D" + to_string(txt) + ".txt";
    ifstream myfile;
    myfile.open(text, ios::in);
    if(myfile.fail())
    {
        cout << "cant open " << endl << endl;
    }
    else if (myfile.is_open()) {
        cout << "****Clase****\n\n";
        cout << "1.) Primera Clase\n2.) Clase Economica\n";
        //int i = 1;
        while (getline(myfile, line)) {
            if(line[1] == temp1[0] || line[1] == temp2[0]){
            //cout << i << ".)" << line << endl;
            buscar.push_back(line);
            }
        }
        myfile.close();
    }

    cout << "\nIngrese la clase que desea: ";
    cin >> opcion2;
    clase = buscar[opcion2-1];
}

void Vuelo::setAsientos2(vector < string > asientos, int txt, int n)
{
    vector < string > price;
    ifstream myfile;
    string line;
    string temp = " ";
    string text = "Aerolineas_D" + to_string(txt) + ".txt";
    myfile.open(text, ios::in);
    if(myfile.fail())
    {
        cout << "cant open";
    }
    else if (myfile.is_open()) {
        while (getline(myfile, line)) {
            if(line[0] == temp[0]){
            }
            else {
                price.push_back(line);
            }
        }
       myfile.close();
    }
    for (int i = 0;i<n;i++) {
        this->asientos.push_back(asientos[i]);
    }
    int opcion = opcion1+opcion2;
    if(opcion1==1){
        price_vuelo = stod(price[opcion-2]);
    }
    else {
        price_vuelo = stod(price[opcion-1]);
    }
}





