#include <iostream>
#include <cmath>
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
    double base, exponente, resultado;

    base = leer_valor("la base");
    exponente = leer_valor("el exponente");

    resultado = pow(base, exponente);

    cout << "\n--- Resultado del Calculo ---\n";
    cout << fixed << setprecision(4);
    
    cout << "Resultado: " << base << " elevado a " << exponente << " = " << resultado << endl;

    return 0;
}