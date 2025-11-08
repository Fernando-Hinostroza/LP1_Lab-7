#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Ingrese un numero de 3 digitos: ";
    cin >> num;
    int d1=num / 100;
    int d2=(num / 10) % 10;
    int d3=num % 10;

    bool esMultiplo = false;

    if (d1 != 0 && d2 % d1 == 0) esMultiplo = true;
    if (d2 != 0 && d1 % d2 == 0) esMultiplo = true;

    if (d1 != 0 && d3 % d1 == 0) esMultiplo = true;
    if (d3 != 0 && d1 % d3 == 0) esMultiplo = true;

    if (d2 != 0 && d3 % d2 == 0) esMultiplo = true;
    if (d3 != 0 && d2 % d3 == 0) esMultiplo = true;

    if (esMultiplo) {
        cout << "Al menos uno de los digitos es multiplo de otro" << endl;
    } else {
        cout << "Ningun digito es multiplo de otro" << endl;
    }
    return 0;
}