#include"transporte.h"

Transporte::Transporte()
{
    transporte = " ";
    price_transporte = 0;
}

void Transporte::setTransporte()
{
    cout << "***TRANSPORTE***\n\n";
    string line;
    int opcion;
    int i  = 1;
    vector<string>buscar;
    vector<string>price;
    string txt = "Transporte_D" + to_string(num_txt) + ".txt";
    string temp = " ";
    ifstream myfile;
    myfile.open(txt, ios::in);
    if(myfile.is_open()){
        while (getline(myfile, line)) {
            if(line[0] == temp[0]){
                cout << i << ".)"<< line << ":" << endl;
                buscar.push_back(line);
                i++;
            }
            else {
                cout << "   $" << line << " por dia" << endl;
                price.push_back(line);
            }
        }
        myfile.close();
    }
    else if (myfile.fail()) {

    }
    cout << "5.) No deseo contratar transporte\n\nIngrese la opcion deseada: ";
    cin >> opcion;
    if(opcion <= 4){
    transporte = buscar[opcion-1];
    price_transporte = stod(price[opcion-1]);
    }
    else {
        transporte = "No se eligio transporte";
        price_transporte = 0;
    }
}

string Transporte::getTransporte()
{
    return transporte;
}

double Transporte::getPrice()
{
    return price_transporte;
}

void Transporte::GaurdarDatos()
{
    string line;
    vector<string>buscar;
    vector<string>cantidad;
    string temp = " ";
    string txt = "Transporte_D" + to_string(num_txt) + ".1.txt";
    ifstream myfile;
    myfile.open(txt, ios::in);
    if(myfile.is_open()){
        while(getline(myfile, line)){
            if (line[0] == temp[0]){
                buscar.push_back(line);
            }
            else {
                cantidad.push_back(line);
            }
        }
        myfile.close();
    }
    else if (myfile.fail()) {
        cout << "cant open\n\n";
    }
    myfile.open(txt, ios::trunc);
    myfile.close();
    ofstream myfile2;
    myfile2.open(txt, ios::out);
    if(myfile2.is_open()){

        if (transporte[0] == temp[0]){
        for (int i = 0;i<4;i++) {
            myfile2 << buscar[i] << endl;
            if(buscar[i] == transporte) {
                myfile2 << to_string(stoi(cantidad[i])+1) << endl;
            }
            else {
                myfile2 << cantidad[i] << endl;
            }
        }
        }
        else {
            for (int i = 0;i<4;i++) {
                myfile2 << buscar[i] << endl;
                myfile2 << cantidad[i] << endl;
            }
        }
    }
    else if (myfile2.fail()) {
        cout << "cant open file\n\n";
    }
}

void Transporte::setTransporte2(int txt)
{
    cout << "***TRANSPORTE***\n\n";
    string line;
    int opcion;
    int i  = 1;
    vector<string>buscar;
    vector<string>price;
    string text = "Transporte_D" + to_string(txt) + ".txt";
    string temp = " ";
    ifstream myfile;
    myfile.open(text, ios::in);
    if(myfile.is_open()){
        while (getline(myfile, line)) {
            if(line[0] == temp[0]){
                cout << i << ".)"<< line << ":" << endl;
                buscar.push_back(line);
                i++;
            }
            else {
                cout << "   $" << line << " por dia" << endl;
                price.push_back(line);
            }
        }
        myfile.close();
    }
    else if (myfile.fail()) {

    }
    cout << "5.) No deseo contratar transporte\n\nIngrese la opcion deseada: ";
    cin >> opcion;
    if(opcion <= 4){
    transporte = buscar[opcion-1];
    price_transporte = stod(price[opcion-1]);
    }
    else {
        transporte = "No se eligio transporte";
        price_transporte = 0;
    }
}



