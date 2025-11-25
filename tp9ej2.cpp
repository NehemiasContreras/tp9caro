#include <iostream>
using namespace std;

class Empleado {
private:
    string nombre;
    float sueldo;

public:
    Empleado();
    void imprimir();
    void pagaImpuestos();
};

Empleado::Empleado() {
    cout << "Ingrese el nombre del empleado: ";
    cin >> nombre;
    cout << "Ingrese el sueldo: ";
    cin >> sueldo;
}

void Empleado::imprimir() {
    cout << "Nombre: " << nombre << endl;
    cout << "Sueldo: " << sueldo << endl;
}

void Empleado::pagaImpuestos() {
    if (sueldo > 3000)
        cout << "Debe pagar impuestos." << endl;
    else
        cout << "No paga impuestos." << endl;
}

int main() {
    Empleado emp;
    emp.imprimir();
    emp.pagaImpuestos();
    return 0;
}

