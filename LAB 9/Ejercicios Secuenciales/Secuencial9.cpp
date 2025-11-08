#include <iostream>
#include <cmath>
#include <limits>
#include <iomanip>

using namespace std;

double leer_coeficiente(const string& variable_name) {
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
    double a, b, c, discriminante, x1, x2;

    cout << "Resolver ecuacion cuadratica ax^2 + bx + c = 0\n";
    
    a = leer_coeficiente("a");
    b = leer_coeficiente("b");
    c = leer_coeficiente("c");

    if (a == 0.0) {
        cout << "\nError: 'a' no puede ser cero. Esto no es una ecuacion cuadratica." << endl;
        return 1;
    }

    discriminante = (b * b) - (4 * a * c);

    cout << fixed << setprecision(4);

    if (discriminante > 0) {
        x1 = (-b + sqrt(discriminante)) / (2 * a);
        x2 = (-b - sqrt(discriminante)) / (2 * a);
        cout << "\nDos soluciones reales:\n";
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    } 
    else if (discriminante == 0) {
        x1 = -b / (2 * a);
        cout << "\nExiste una unica solucion real:\n";
        cout << "x = " << x1 << endl;
    } 
    else {
        cout << "\nNo tiene soluciones reales (discriminante negativo)." << endl;
    }

    return 0;
}