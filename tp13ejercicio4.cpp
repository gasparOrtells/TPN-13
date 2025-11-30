#include <iostream>
using namespace std;

class Figura {
public:
    string color;
    int x, y;

    void cargarDatosBase() {
        cout<<"Color: ";
        cin>>color;
        cout<<"Posicion X: ";
        cin>>x;
        cout<<"Posicion Y: ";
        cin>>y;
    }
};

class Circulo : public Figura {
private:
    float radio;
public:
    void cargar() {
        cargarDatosBase();
        cout<<"Radio: ";
        cin>>radio;
    }

    float area() {
        return 3.14 * radio * radio;
    }

    float perimetro() {
        return 2 * 3.14 * radio;
    }
};

class Rectangulo : public Figura {
private:
    float base, altura;
public:
    void cargar() {
        cargarDatosBase();
        cout<<"Base: ";
        cin>>base;
        cout<<"Altura: ";
        cin>>altura;
    }

    float area() {
        return base * altura;
    }

    float perimetro() {
        return 2 * (base + altura);
    }
};

class Triangulo : public Figura {
private:
    float lado;
public:
    void cargar() {
        cargarDatosBase();
        cout<<"Lado: ";
        cin>>lado;
    }

    float area() {
        return (lado * lado) / 2;
    }

    float perimetro() {
        return lado * 3;
    }
};

int main() {
    int opcion;

    do {
        cout<<"\n--- MENU FIGURAS ---"<<endl;
        cout<<"1 Circulo"<<endl;
        cout<<"2 Rectangulo"<<endl;
        cout<<"3 Triangulo"<<endl;
        cout<<"0 Salir"<<endl;
        cout<<"Opcion: ";
        cin>>opcion;

        if(opcion == 1) {
            Circulo c;
            c.cargar();
            cout<<"Area: "<<c.area()<<endl;
            cout<<"Perimetro: "<<c.perimetro()<<endl;
        }

        if(opcion == 2) {
            Rectangulo r;
            r.cargar();
            cout<<"Area: "<<r.area()<<endl;
            cout<<"Perimetro: "<<r.perimetro()<<endl;
        }

        if(opcion == 3) {
            Triangulo t;
            t.cargar();
            cout<<"Area: "<<t.area()<<endl;
            cout<<"Perimetro: "<<t.perimetro()<<endl;
        }

    } while(opcion != 0);

    return 0;
}

