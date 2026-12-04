#include <iostream>
using namespace std;

int main() {
    float precio;
    float porcentaje = 0.15;
    float descuento = 0;

    cout << "Ingrese el monto del producto: " << endl;
    cin >> precio;

    if (precio >= 100000) {
        descuento = precio * porcentaje;
        precio = precio - descuento;

        cout << "El descuento aplicado es: " << descuento << endl;
        cout << "El precio a pagar con descuento es: " << precio << endl;
    }
    else {
        cout << "No se aplica descuento." << endl;
        cout << "El precio a pagar es: " << precio << endl;
    }

    return 0;
}

