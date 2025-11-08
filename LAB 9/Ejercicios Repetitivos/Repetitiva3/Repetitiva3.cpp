#include <iostream>
#include <limits>
#include <iomanip>

using namespace std;
bool es_bisiesto(int anio) {
    return (anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0);
}
int leer_anio(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (valor >= 0) {
                return valor;
            } else {
                cout << "El año debe ser un valor positivo. Intente de nuevo.\n";
            }
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero entero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    int anioInicio, anioFin;
    int contador = 0;

    cout << "--- Buscador de Anios Bisiestos ---\n";
    anioInicio = leer_anio("Ingrese el año de inicio: ");

    while (true) {
        anioFin = leer_anio("Ingrese el año de fin: ");
        if (anioFin >= anioInicio) {
            break;
        }
        cout << "El anio de fin (" << anioFin << ") debe ser posterior o igual al - Año  de inicio (" << anioInicio << ").\n";
    }

    cout << "\n--- Año Bisiestos entre " << anioInicio << " y " << anioFin << " ---\n";
    
    for (int anio = anioInicio; anio <= anioFin; anio++) {
        if (es_bisiesto(anio)) {
            cout << anio << " ";
            contador++;
            if (contador % 10 == 0) {
                cout << endl;
            }
        }
    }
    
    if (contador == 0) {
        cout << "No se encontraron anios bisiestos en el intervalo." << endl;
    } else if (contador % 10 != 0) {
        cout << endl;
    }

    return 0;
}