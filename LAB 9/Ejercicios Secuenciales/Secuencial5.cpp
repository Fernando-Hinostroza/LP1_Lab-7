#include <iostream>
#include <limits>
#include <iomanip>

using namespace std;

double leer_temperatura(const string& mensaje) {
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
    double celsius, fahrenheit;

    celsius = leer_temperatura("Ingrese la temperatura en grados Celsius: ");
    
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    cout << "\n--- Resultado de la conversion ---\n";
    cout << fixed << setprecision(2);
    
    cout << "La temperatura en grados Fahrenheit es: " << fahrenheit << endl;

    return 0;
}