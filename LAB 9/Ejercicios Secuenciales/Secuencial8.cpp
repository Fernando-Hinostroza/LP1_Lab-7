#include <iostream>
#include <cmath>
#include <limits>
#include <iomanip>

using namespace std;

double leer_radio(const string& mensaje) {
    double valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (valor >= 0) {
                return valor;
            } else {
                cout << "El radio debe ser un valor positivo o cero. Intente de nuevo.\n";
            }
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero valido.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    double radio, area;

    radio = leer_radio("Ingrese el radio del circulo: ");

    area = M_PI * radio * radio;

    cout << "\n--- Resultado del Circulo ---\n";
    cout << fixed << setprecision(4);
    
    cout << "El area del circulo es: " << area << endl;

    return 0;
}