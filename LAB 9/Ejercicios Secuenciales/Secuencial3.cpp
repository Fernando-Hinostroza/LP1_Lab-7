#include <iostream>
#include <limits>
#include <iomanip>

using namespace std;

double leer_lado(const string& mensaje) {
    double valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (valor > 0) {
                return valor;
            } else {
                cout << "El lado debe ser un valor positivo. Intente de nuevo.\n";
            }
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero valido.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    double lado, perimetro, area;

    lado = leer_lado("Ingrese el lado del cuadrado: ");

    perimetro = 4.0 * lado;
    area = lado * lado;

    cout << "\n--- Resultados del Cuadrado ---\n";
    cout << fixed << setprecision(2);
    
    cout << "Perimetro del cuadrado: " << perimetro << endl;
    cout << "Area del cuadrado: " << area << endl;

    return 0;
}