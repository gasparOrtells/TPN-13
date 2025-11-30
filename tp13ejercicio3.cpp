#include <iostream>
#include <vector>
using namespace std;

class Empleado {
public:
    string nombre;
    string departamento;
    float salario;

    Empleado(string n, string d, float s) {
        nombre = n;
        departamento = d;
        salario = s;
    }
};

class Empresa {
private:
    vector<Empleado> empleados;

public:
    void agregarEmpleado() {
        string nombre, depto;
        float salario;

        cout<<"Nombre: ";
        cin.ignore();
        getline(cin, nombre);

        cout<<"Departamento: ";
        getline(cin, depto);

        cout<<"Salario: ";
        cin>>salario;

        empleados.push_back(Empleado(nombre, depto, salario));
        cout<<"Empleado agregado"<<endl;
    }

    void nominaTotal() {
        float total = 0;
        for(int i = 0; i < empleados.size(); i++)
            total += empleados[i].salario;

        cout<<"Nomina total: "<<total<<endl;
    }

    void empleadoMayorSalario() {
        if(empleados.size() == 0) {
            cout<<"No hay empleados"<<endl;
            return;
        }

        int pos = 0;
        for(int i = 1; i < empleados.size(); i++)
            if(empleados[i].salario > empleados[pos].salario)
                pos = i;

        cout<<"Empleado con mayor salario: "<<empleados[pos].nombre<<endl;
    }

    void empleadosPorDepartamento() {
        string dep;
        cout<<"Departamento a buscar: ";
        cin.ignore();
        getline(cin, dep);

        bool encontrado = false;

        for(int i = 0; i < empleados.size(); i++)
            if(empleados[i].departamento == dep) {
                cout<<empleados[i].nombre<<" - "<<empleados[i].salario<<endl;
                encontrado = true;
            }

        if(!encontrado)
            cout<<"No hay empleados en ese departamento"<<endl;
    }
};

int main() {
    Empresa e;
    int opcion;

    do {
        cout<<"MENU EMPRESA"<<endl;
        cout<<"1 Agregar empleado"<<endl;
        cout<<"2 Nomina total"<<endl;
        cout<<"3 Mayor salario"<<endl;
        cout<<"4 Listar por departamento"<<endl;
        cout<<"0 Salir"<<endl;
        cout<<"Opcion: ";
        cin>>opcion;

        switch(opcion) {
            case 1: e.agregarEmpleado(); break;
            case 2: e.nominaTotal(); break;
            case 3: e.empleadoMayorSalario(); break;
            case 4: e.empleadosPorDepartamento(); break;
            case 0: cout<<"Saliendo..."<<endl; break;
            default: cout<<"Opcion incorrecta"<<endl;
        }

    } while(opcion != 0);

    return 0;
}

