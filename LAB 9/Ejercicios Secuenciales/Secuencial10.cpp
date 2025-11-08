#include <iostream>
#include <limits>
#include <iomanip>

using namespace std;

double leer_nota(const string& mensaje) {
    double valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (valor >= 0) {
                return valor;
            } else {
                cout << "La nota debe ser un valor positivo o cero. Intente de nuevo.\n";
            }
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero valido.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    double n1, n2, n3, promedio;

    n1 = leer_nota("Ingrese la primera nota: ");
    n2 = leer_nota("Ingrese la segunda nota: ");
    n3 = leer_nota("Ingrese la tercera nota: ");

    promedio = (n1 + n2 + n3) / 3.0;

    cout << "\n--- Resultado del Promedio ---\n";
    cout << fixed << setprecision(2);
    
    cout << "El promedio es: " << promedio << endl;

    return 0;
}