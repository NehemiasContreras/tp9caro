#include <iostream>
using namespace std;

class Sumatoria {
private:
    int suma;

public:
    Sumatoria();
    ~Sumatoria();
};

Sumatoria::Sumatoria() {
    suma = 0;
    int valor;

    cout << "Ingrese valores enteros (0 para finalizar):" << endl;

    while (true) {
        cin >> valor;
        if (valor == 0)
            break;
        suma += valor;
    }
}

Sumatoria::~Sumatoria() {
    cout << "La suma total es: " << suma << endl;
}

int main() {
    Sumatoria s;
    return 0;
}

