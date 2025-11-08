#include <iostream>
#include <cmath>
#include <limits>
#include <iomanip>

using namespace std;

double leer_numero(const string& mensaje) {
    double valor;
    while (true) {
        cout << mensaje;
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
    double num, cubo, raizCubica;

    num = leer_numero("Ingrese un numero: ");
    cubo = pow(num, 3.0);
    raizCubica = cbrt(num);

    cout << "\n--- Resultados del Calculo ---\n";
    cout << "Potencia al cubo: " << fixed << setprecision(0) << cubo << endl;
    cout << "Raiz cubica: " << fixed << setprecision(4) << raizCubica << endl;

    return 0;
}