#include <iostream>
#include <vector>
using namespace std;

class Libro {
public:
    string titulo;
    int paginas;

    Libro(string t, int p) {
        titulo = t;
        paginas = p;
    }
};

class Biblioteca {
private:
    vector<Libro> libros;

public:
    void agregarLibro() {
        string titulo;
        int paginas;

        cout<<"Ingrese titulo: ";
        cin.ignore();
        getline(cin, titulo);
        cout<<"Ingrese paginas: ";
        cin>>paginas;

        libros.push_back(Libro(titulo, paginas));
        cout<<"Libro agregado"<<endl;
    }

    void eliminarLibro() {
        string titulo;
        cout<<"Ingrese titulo a eliminar: ";
        cin.ignore();
        getline(cin, titulo);

        for(int i = 0; i < libros.size(); i++) {
            if(libros[i].titulo == titulo) {
                libros.erase(libros.begin() + i);
                cout<<"Libro eliminado"<<endl;
                return;
            }
        }
        cout<<"Libro no encontrado"<<endl;
    }

    void buscarLibro() {
        string titulo;
        cout<<"Ingrese titulo a buscar: ";
        cin.ignore();
        getline(cin, titulo);

        for(int i = 0; i < libros.size(); i++)
            if(libros[i].titulo == titulo) {
                cout<<"Libro encontrado con "<<libros[i].paginas<<" paginas"<<endl;
                return;
            }

        cout<<"Libro no encontrado"<<endl;
    }

    void totalPaginas() {
        int total = 0;
        for(int i = 0; i < libros.size(); i++)
            total += libros[i].paginas;

        cout<<"Total de paginas: "<<total<<endl;
    }
};

int main() {
    Biblioteca b;
    int opcion;

    do {
        cout<<"\n--- MENU BIBLIOTECA ---"<<endl;
        cout<<"1 Agregar libro"<<endl;
        cout<<"2 Eliminar libro"<<endl;
        cout<<"3 Buscar libro"<<endl;
        cout<<"4 Total paginas"<<endl;
        cout<<"0 Salir"<<endl;
        cout<<"Opcion: ";
        cin>>opcion;

        switch(opcion) {
            case 1: b.agregarLibro(); break;
            case 2: b.eliminarLibro(); break;
            case 3: b.buscarLibro(); break;
            case 4: b.totalPaginas(); break;
            case 0: cout<<"Saliendo..."<<endl; break;
            default: cout<<"Opcion invalida"<<endl;
        }

    } while(opcion != 0);

    return 0;
}

