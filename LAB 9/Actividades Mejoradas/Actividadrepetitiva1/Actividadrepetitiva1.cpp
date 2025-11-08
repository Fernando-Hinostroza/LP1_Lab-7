#include <iostream>
#include <limits>
#include <string>

using namespace std;

int leer_entero(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero entero valido.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    int num;
    string resultado;
    num = leer_entero("Digite un valor numerico: ");
    resultado = (num % 5 == 0) ? "es multiplo de 5" : "no es multiplo de 5";
    cout << "\nEl valor: " << num << " " << resultado << endl;

    return 0;
}