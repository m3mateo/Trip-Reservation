#include"alojamiento.h"

Alojamiento::Alojamiento()
{
    hotel = " ";
    price_cuarto = 0;
}

void Alojamiento::setAlojamiento()
{
    string line;
    int comida;
    string temp = " ";
    string name = "Hoteles_D" + to_string(num_txt) + ".txt";
    vector < string > buscar_price;
    vector <string > buscar_aloj;
    ifstream myfile;
    myfile.open(name, ios::in);
    if(myfile.fail())
    {
        cout << "cant open";
    }
    else {
        int i = 1;
        while (getline(myfile, line)) {
            if(line[0] == temp[0]){
            cout << i << ".)" << line << setw(8) << "$";
            buscar_aloj.push_back(line);
            i++;
            }
            else if (myfile.is_open()) {
                cout << line << endl;
                buscar_price.push_back(line);
            }
         }
        myfile.close();
      }
    cout << "\n\nIngrese la opcion de alojamiento que desee: ";
    cin >> opcion_aloj;
    if(opcion_aloj==1||opcion_aloj==2||opcion_aloj==3) {
        cout << "\nDesea incluir desayunos?\n1.) Si\n2.) No\n\nIngrese una opcion: ";
        cin >> comida;
        if(comida == 1){
          price_cuarto = stod(buscar_price[opcion_aloj-1]) + 10;
        }
        else {
          price_cuarto = stod(buscar_price[opcion_aloj-1]);
        }
    }
    else {
        price_cuarto = stod(buscar_price[opcion_aloj-1]);
    }

    hotel = buscar_aloj[opcion_aloj - 1];

}

string Alojamiento::getAlojamiento()
{
    return hotel;
}

double Alojamiento::getPrice()
{
    return price_cuarto;
}

void Alojamiento::GuardarDatos()
{
    ofstream myfile;
    string name = "Hoteles_D" + to_string(num_txt) + ".txt";
    myfile.open(name, ios::app);
    if(myfile.fail())
    {
        cout << "cant open";
    }
    else if (myfile.is_open()) {
        if (opcion_aloj == 4){
        myfile << endl << endl << "(Departamento ocupado)";
        }
        else if (opcion_aloj == 5) {
            myfile << endl << endl << "(Casa ocupada)";
        }
        }
}

void Alojamiento::setAlojamiento2(int txt)
{
    string line;
    int comida;
    string temp = " ";
    string name = "Hoteles_D" + to_string(txt) + ".txt";
    vector < string > buscar_price;
    vector <string > buscar_aloj;
    ifstream myfile;
    myfile.open(name, ios::in);
    if(myfile.fail())
    {
        cout << "cant open";
    }
    else {
        int i = 1;
        while (getline(myfile, line)) {
            if(line[0] == temp[0]){
            cout << i << ".)" << line << endl;
            buscar_aloj.push_back(line);
            i++;
            }
            else if (myfile.is_open()) {
                buscar_price.push_back(line);
            }
         }
        myfile.close();
      }
    cout << "\n\nIngrese la opcion de alojamiento que desee: ";
    cin >> opcion_aloj;
    if(opcion_aloj==1||opcion_aloj==2||opcion_aloj==3) {
        cout << "\nDesea incluir desayunos?\n1.) Si\n2.) No\n\nIngrese una opcion: ";
        cin >> comida;
        if(comida == 1){
          price_cuarto = stod(buscar_price[opcion_aloj-1]) + 10;
        }
        else {
          price_cuarto = stod(buscar_price[opcion_aloj-1]);
        }
    }
    else {
        price_cuarto = stod(buscar_price[opcion_aloj-1]);
    }

    hotel = buscar_aloj[opcion_aloj - 1];

}
