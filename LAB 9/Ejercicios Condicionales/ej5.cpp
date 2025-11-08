#include <iostream>
using namespace std;
int main() {
    float a, b, c, d, e;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    cout << "Ingrese el tercer numero: ";
    cin >> c;
    cout << "Ingrese el cuarto numero: ";
    cin >> d;
    cout << "Ingrese el quinto numero: ";
    cin >> e;
    float mayor=a;
    if (b > mayor) {
        mayor=b;
    }
    if (c > mayor) {
        mayor=c;
    }
    if (d > mayor) {
        mayor=d;
    }
    if (e > mayor) {
        mayor=e;
    }
    cout << "El mayor valor es: "<<mayor<< endl;
    return 0;
}