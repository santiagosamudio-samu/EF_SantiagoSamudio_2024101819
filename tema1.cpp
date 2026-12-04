
#include <iostream>
using namespace std;

int main() {
    float temp;

    cout << "Ingrese los grados Celsius: " << endl;
    cin >> temp;

    if (temp >= 30) {
        cout << "Clima caluroso: " << temp << endl;
    }
    else if (temp <= 15) {
        cout << "Clima frio: " << temp << endl;
    }
    else {
        cout << "Clima templado: " << temp << endl;
    }

    return 0;
}

