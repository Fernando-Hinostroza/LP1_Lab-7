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
    double teoria, practica, ensayo, promedio;

    teoria = leer_nota("Ingrese la nota de Teoria: ");
    practica = leer_nota("Ingrese la nota de Practica: ");
    ensayo = leer_nota("Ingrese la nota del Ensayo de Investigacion: ");
    promedio = (teoria * 0.20) + (practica * 0.60) + (ensayo * 0.20);

    cout << "\n--- Resultado del Promedio Ponderado ---\n";
    cout << fixed << setprecision(2);
    
    cout << "El promedio ponderado es: " << promedio << endl;

    return 0;
}