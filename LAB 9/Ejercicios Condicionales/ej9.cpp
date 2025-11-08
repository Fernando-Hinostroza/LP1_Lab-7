#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Ingrese un numero de 3 digitos: ";
    cin >> num;
    int d1=num/100;
    int d2=(num/10)%10;
    int d3=num%10;

    if (d1 == d2 || d1 == d3 || d2 == d3) {
        cout << "Al menos dos digitos son iguales" <<endl;
    } else {
        cout << "Ningun digito es igual" <<endl;
    }
    return 0;
}