#include <iostream>
#include <limits>
#include <iomanip>

using namespace std;

double leer_valor(const string& variable_name) {
    double valor;
    while (true) {
        cout << "Ingrese el valor de " << variable_name << ": ";
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero valido.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    double a, b, c, x, y, z, A;

    a = leer_valor("a");
    b = leer_valor("b");
    c = leer_valor("c");
    x = leer_valor("x");
    y = leer_valor("y");
    z = leer_valor("z");

    if (c == 0.0) {
        cout << "\nError: 'c' no puede ser cero. La division (b/c) es indefinida." << endl;
        return 1;
    }

    if (z == 0.0) {
        cout << "\nError: 'z' no puede ser cero. La division (y/z) es indefinida." << endl;
        return 1;
    }

    double numerador = a + (b / c);
    double denominador = x + (y / z);

    if (denominador == 0.0) {
        cout << "\nError: El denominador de la expresion principal no puede ser cero." << endl;
        return 1;
    }

    A = numerador / denominador;

    cout << "\n--- Resultado del Calculo ---\n";
    cout << fixed << setprecision(6);
    
    cout << "El resultado de A es: " << A << endl;

    return 0;
}