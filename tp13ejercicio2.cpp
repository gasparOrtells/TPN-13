#include <iostream>
#include <vector>
using namespace std;

class Mesa {
public:
    int comensales;
    bool ocupada;

    Mesa(int c) {
        comensales = c;
        ocupada = false;
    }
};

class Restaurante {
private:
    vector<Mesa> mesas;

public:
    void agregarMesa() {
        int c;
        cout<<"Cuantos comensales tiene la mesa: ";
        cin>>c;
        mesas.push_back(Mesa(c));
        cout<<"Mesa agregada"<<endl;
    }

    void reservarMesa() {
        for(int i = 0; i < mesas.size(); i++) {
            if(mesas[i].ocupada == false) {
                mesas[i].ocupada = true;
                cout<<"Mesa reservada (Mesa "<<i<<")"<<endl;
                return;
            }
        }
        cout<<"No hay mesas libres"<<endl;
    }

    void liberarMesa() {
        int num;
        cout<<"Numero de mesa a liberar: ";
        cin>>num;

        if(num >= 0 && num < mesas.size()) {
            mesas[num].ocupada = false;
            cout<<"Mesa liberada"<<endl;
        } else {
            cout<<"Mesa invalida"<<endl;
        }
    }

    void mesasLibres() {
        int libres = 0;
        for(int i = 0; i < mesas.size(); i++)
            if(mesas[i].ocupada == false)
                libres++;

        cout<<"Mesas libres: "<<libres<<endl;
    }

    void mostrarMesas() {
        for(int i = 0; i < mesas.size(); i++) {
            cout<<"Mesa "<<i<<" - Comensales: "<<mesas[i].comensales;
            if(mesas[i].ocupada)
                cout<<" (Ocupada)"<<endl;
            else
                cout<<" (Libre)"<<endl;
        }
    }
};

int main() {
    Restaurante r;
    int opcion;

    do {
        cout<<"\n--- MENU RESTAURANTE ---"<<endl;
        cout<<"1 Agregar mesa"<<endl;
        cout<<"2 Reservar mesa"<<endl;
        cout<<"3 Liberar mesa"<<endl;
        cout<<"4 Mesas libres"<<endl;
        cout<<"5 Mostrar mesas"<<endl;
        cout<<"0 Salir"<<endl;
        cout<<"Opcion: ";
        cin>>opcion;

        switch(opcion) {
            case 1: r.agregarMesa(); break;
            case 2: r.reservarMesa(); break;
            case 3: r.liberarMesa(); break;
            case 4: r.mesasLibres(); break;
            case 5: r.mostrarMesas(); break;
            case 0: cout<<"Saliendo..."<<endl; break;
            default: cout<<"Opcion incorrecta"<<endl;
        }

    } while(opcion != 0);

    return 0;
}

