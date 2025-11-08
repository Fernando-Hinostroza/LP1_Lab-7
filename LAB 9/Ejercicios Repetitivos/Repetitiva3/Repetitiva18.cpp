#include <iostream>
#include <limits>
#include <string>
using namespace std;
int leer_entero_positivo(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (valor >= 1) {
                return valor;
            } else {
                cout << "La altura debe ser un entero positivo. Intente de nuevo.\n";
            }
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero entero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}
char leer_caracter(const string& mensaje) {
    char caracter;
    while (true) {
        cout << mensaje;
        if (cin >> caracter) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (caracter != ' ' && caracter != '\t') { 
                return caracter;
            } else {
                cout << "El caracter no puede ser un espacio en blanco. Intente de nuevo.\n";
            }
        } else {
            cout << "Entrada invalida. Intente de nuevo.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}
int main() {
    int altura;
    char caracter;
    altura = leer_entero_positivo("Digite la altura (entero positivo): ");
    caracter = leer_caracter("Digite el caracter: "); 
    cout << "\n--- Patron Resultante ---\n";
    for (int fila = 1; fila <= altura; fila++) {
        for (int col = 1; col <= altura; col++) {
            if (fila == 1 || fila == altura || col == 1 || col == altura) {
                cout << caracter;
            } else {
                cout << ' ';
            }
        }
        cout << endl; 
    }
    return 0;
}