#include <iostream>
using namespace std;

class Operaciones {
private:
    int n1, n2;

public:
    Operaciones(int a, int b);
    void mostrarResultados();
};

Operaciones::Operaciones(int a, int b) {
    n1 = a;
    n2 = b;
}

void Operaciones::mostrarResultados() {
    cout << "Suma: " << n1 + n2 << endl;
    cout << "Resta: " << n1 - n2 << endl;
    cout << "Multiplicacion: " << n1 * n2 << endl;

    if (n2 != 0)
        cout << "Division: " << n1 / n2 << endl;
    else
        cout << "No se puede dividir por cero." << endl;
}

int main() {
    int a, b;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;

    Operaciones op(a, b);
    op.mostrarResultados();
    return 0;
}

