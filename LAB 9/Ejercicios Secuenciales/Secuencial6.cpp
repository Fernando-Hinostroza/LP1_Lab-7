#include <iostream>
#include <limits>
#include <iomanip>

using namespace std;

double leer_double(const string& mensaje) {
    double valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (valor >= 0) {
                return valor;
            } else {
                cout << "El valor debe ser positivo. Intente de nuevo.\n";
            }
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero valido.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int leer_opcion(const string& mensaje, int min_opcion, int max_opcion) {
    int opcion;
    while (true) {
        cout << mensaje;
        if (cin >> opcion) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (opcion >= min_opcion && opcion <= max_opcion) {
                return opcion;
            } else {
                cout << "Opcion no valida. Ingrese un numero entre " << min_opcion << " y " << max_opcion << ".\n";
            }
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero entero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    double soles, dolares, tipoCambio;
    int opcion;

    cout << "--- Conversor Soles <-> Dolares ---\n";
    tipoCambio = leer_double("Ingrese el tipo de cambio (1 USD = ? Soles): ");

    cout << "\nSeleccione una opcion:\n";
    cout << "1. Convertir Soles a Dolares\n";
    cout << "2. Convertir Dolares a Soles\n";
    opcion = leer_opcion("Opcion: ", 1, 2);

    cout << fixed << setprecision(2);

    if (opcion == 1) {
        soles = leer_double("Ingrese la cantidad en Soles: ");
        if (tipoCambio == 0.0) {
            cout << "Error: El tipo de cambio no puede ser cero para la conversion." << endl;
            return 1;
        }
        dolares = soles / tipoCambio;
        cout << "\nEquivalente en Dolares: " << dolares << endl;
    } 
    else if (opcion == 2) {
        dolares = leer_double("Ingrese la cantidad en Dolares: ");
        soles = dolares * tipoCambio;
        cout << "\nEquivalente en Soles: " << soles << endl;
    }
    
    return 0;
}