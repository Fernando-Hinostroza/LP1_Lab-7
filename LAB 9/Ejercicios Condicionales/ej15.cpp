#include <iostream>
using namespace std;
int main() {
    float n1, n2, n3, promedio;
    cout << "Ingrese la primera nota: ";
    cin >> n1;
    cout << "Ingrese la segunda nota: ";
    cin >> n2;
    cout << "Ingrese la tercera nota: ";
    cin >> n3;
    promedio = (n1 + n2 + n3) / 3;
    cout << "Promedio: " << promedio << endl;
    if (promedio >= 11) {
        cout << "El alumno aprobo" << endl;
    } else {
        cout << "El alumno desaprobo" << endl;
    }
    return 0;
}