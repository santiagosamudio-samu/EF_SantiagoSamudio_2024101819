
#include <iostream>
using namespace std;

int main() {
    int suma = 0, num, canti = 0;

    cout << "Ingrese numeros enteros (0 para finalizar): " << endl;
    cin >> num;

    while (num != 0) {

        suma = suma + num;

        if (num > 10) {
            canti++;
        }

        cout << "Ingrese otro numero: " << endl;
        cin >> num;
    }

    cout << "Cantidad de numeros mayores a 10: " << canti << endl;
    cout << "La suma de todos los numeros ingresados es: " << suma << endl;

    return 0;
}

