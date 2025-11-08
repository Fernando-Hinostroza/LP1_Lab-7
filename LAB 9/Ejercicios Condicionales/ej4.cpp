#include <iostream>
using namespace std;
int main() {
    float a, b, c;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    cout << "Ingrese el tercer numero: ";
    cin >> c;
    float menor;
    menor = a;

    if (b < menor) {
        menor = b;
    }
    if (c < menor) {
        menor = c;
    }
    cout << "El menor valor es: " <<menor <<endl;
    return 0;
}