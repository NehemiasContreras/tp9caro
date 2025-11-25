#include <iostream>
using namespace std;

class Estudiante {
private:
    string nombre;
    int edad;
    float calificacion;

public:
    void setNombre(string n);
    void setEdad(int e);
    void setCalificacion(float c);

    string getNombre();
    int getEdad();
    float getCalificacion();
};

void Estudiante::setNombre(string n) { nombre = n; }
void Estudiante::setEdad(int e) { edad = e; }
void Estudiante::setCalificacion(float c) { calificacion = c; }

string Estudiante::getNombre() { return nombre; }
int Estudiante::getEdad() { return edad; }
float Estudiante::getCalificacion() { return calificacion; }

int main() {
    Estudiante e;

    e.setNombre("Nehemias");
    e.setEdad(17);
    e.setCalificacion(10);

    cout << "Nombre: " << e.getNombre() << endl;
    cout << "Edad: " << e.getEdad() << endl;
    cout << "Calificacion: " << e.getCalificacion() << endl;

    return 0;
}

