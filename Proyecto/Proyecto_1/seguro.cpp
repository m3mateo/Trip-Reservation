#include"seguro.h"

Seguro::Seguro()
{
    seguro = false;
    price_seguro = 0;
}

void Seguro::setSeguro()
{
    ifstream myfile;
    string line;
    string temp = " ";
    vector<string>buscar;
    myfile.open("Seguro.txt", ios::in);
    if(myfile.fail()){
        cout << "cant open file\n\n";
    }
    else if (myfile.is_open()) {

        cout << "***SEGURO DE VIAJE***" << endl << endl;
        while (getline(myfile, line)) {
            if(line[0]==temp[0]){
                cout << line << endl;
            }
            else {
                cout << "$" << line << endl;
                buscar.push_back(line);
            }
        }
        myfile.close();
    }
    int opcion;
    cout << "\nDesea contratar un seguro de viaje?\n\n";
    cout << "1.) Si\n2.) No\n\nIngrese una opcion: ";
    cin >> opcion;

    if (opcion == 1){
        seguro = true;
        price_seguro = stod(buscar[0]);
    }
    else if (opcion == 2) {
        seguro = false;
        price_seguro = 0;
    }
}

double Seguro::getPrice()
{
    return price_seguro;
}
