#include <iostream>
using namespace std;
int main() {
    float a, b;
    cout << "Ingrese el primer numero: ";
    cin>>a;
    cout << "Ingrese el segundo numero: ";
    cin>>b;
    if (a < b) {
        cout << "El menor es: " <<a<<endl;
    } else if (b < a) {
        cout << "El menor es: "<<b<<endl;
    } else {
        cout << "Ambos numeros son iguales" << endl;
    }
    return 0;
}