#include <iostream>
using namespace std;

int main() {
    int num = 0;

    for (int i = 1; num <= 50; i++) {
        num += 5;
        cout << i << " num " << num << endl;
    }

    cout << "La suma total es de: " << num << endl;

    return 0;
}
