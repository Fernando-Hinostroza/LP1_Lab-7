#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Ingrese un numero de 3 digitos: ";
    cin >> num;

    int ultimo = num % 10;

    int primero = num / 100;
    if (primero == ultimo) {
        cout << "El primer y ultimo digito son iguales"<<endl;
    } else {
        cout << "El primer y ultimo digito son diferentes"<<endl;
    }
    return 0;
}