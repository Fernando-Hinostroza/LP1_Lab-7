#include <iostream>
#include <utility> 
#include <limits>
#include <string>

using namespace std;

int leer_entero(const string& variable_name) {
    int valor;
    while (true) {
        cout << "Ingrese el valor de " << variable_name << ": ";
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero entero valido.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    int a, b;

    a = leer_entero("a");
    b = leer_entero("b");

    cout << "\n--- Valores antes del intercambio ---\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    swap(a, b);

    cout << "\n--- Valores despues del intercambio ---\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}