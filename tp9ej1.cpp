#include <iostream>
using namespace std;

class Alumno {
private:
    string nombre;
    int edad;

public:
    Alumno();     
    void imprimir();
    void mayorDeEdad();
};

Alumno::Alumno() {
    cout << "Ingrese el nombre: ";
    cin >> nombre;
    cout << "Ingrese la edad: ";
    cin >> edad;
}

void Alumno::imprimir() {
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;
}

void Alumno::mayorDeEdad() {
    if (edad >= 18)
        cout << "Es mayor de edad." << endl;
    else
        cout << "No es mayor de edad." << endl;
}

int main() {
    Alumno a;
    a.imprimir();
    a.mayorDeEdad();
    return 0;
}
