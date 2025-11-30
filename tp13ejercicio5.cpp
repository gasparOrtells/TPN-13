#include <iostream>
using namespace std;


class Vehiculo {
public:
    string marca;
    string modelo;
    int anio;
};

class Coche : public Vehiculo {
public:
    int puertas;
};

class Motocicleta : public Vehiculo {
public:
    int cilindrada;
};

class Camion : public Vehiculo {
public:
    int carga;
};


class Animal {
public:
    virtual void hacerRuido() {
        cout<<"Animal hace ruido"<<endl;
    }

    virtual void comer() {
        cout<<"Animal esta comiendo"<<endl;
    }
};

class Perro : public Animal {
public:
    void hacerRuido() {
        cout<<"Guau"<<endl;
    }
};

class Gato : public Animal {
public:
    void hacerRuido() {
        cout<<"Miau"<<endl;
    }
};

class Pajaro : public Animal {
public:
    void hacerRuido() {
        cout<<"Pio"<<endl;
    }
};

int main() {
    int opcion;

    do {
        cout<<"MENU PRINCIPAL"<<endl;
        cout<<"1 Vehiculos"<<endl;
        cout<<"2 Animales"<<endl;
        cout<<"0 Salir"<<endl;
        cout<<"Opcion: ";
        cin>>opcion;

        
        if(opcion == 1) {
            int v;
            cout<<"Coche"<<endl;
            cout<<"2 Motocicleta"<<endl;
            cout<<"3 Camion"<<endl;
            cout<<"Opcion: ";
            cin>>v;

            if(v == 1) {
                Coche c;
                cout<<"Marca: ";
                cin>>c.marca;
                cout<<"Modelo: ";
                cin>>c.modelo;
                cout<<"Año: ";
                cin>>c.anio;
                cout<<"Puertas: ";
                cin>>c.puertas;

                cout<<"Coche cargado: "<<c.marca<<" "<<c.modelo<<endl;
            }

            if(v == 2) {
                Motocicleta m;
                cout<<"Marca: ";
                cin>>m.marca;
                cout<<"Modelo: ";
                cin>>m.modelo;
                cout<<"Año: ";
                cin>>m.anio;
                cout<<"Cilindrada: ";
                cin>>m.cilindrada;

                cout<<"Moto cargada"<<endl;
            }

            if(v == 3) {
                Camion ca;
                cout<<"Marca: ";
                cin>>ca.marca;
                cout<<"Modelo: ";
                cin>>ca.modelo;
                cout<<"Año: ";
                cin>>ca.anio;
                cout<<"Carga maxima (kg): ";
                cin>>ca.carga;

                cout<<"Camion cargado"<<endl;
            }
        }

      
        if(opcion == 2) {
            int a;
            cout<<"Perro"<<endl;
            cout<<"2 Gato"<<endl;
            cout<<"3 Pajaro"<<endl;
            cout<<"Opcion: ";
            cin>>a;

            if(a == 1) {
                Perro p;
                p.hacerRuido();
                p.comer();
            }

            if(a == 2) {
                Gato g;
                g.hacerRuido();
                g.comer();
            }

            if(a == 3) {
                Pajaro pa;
                pa.hacerRuido();
                pa.comer();
            }
        }

    } while(opcion != 0);

    return 0;
}

