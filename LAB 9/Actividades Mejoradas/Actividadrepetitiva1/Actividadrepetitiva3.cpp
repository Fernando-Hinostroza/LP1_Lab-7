#include <iostream>
#include <limits>
#include <string>
using namespace std;
int leer_entero_positivo(const string& mensaje) {
    int valor;
    do {
        cout << mensaje;
        if (!(cin >> valor)) {
            cout << "Entrada invalida. Por favor, ingrese un numero entero positivo.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue; 
        }
        if (valor < 0) {
            cout << "El numero de elementos debe ser positivo (>= 0). Intente de nuevo.\n";
        }
    } while (valor < 0); 
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return valor;
}

int main() {
    int num_elementos;
    long long suma_impares = 0; 
    num_elementos = leer_entero_positivo("Digite el nro. de elementos impares para sumar: ");
    for (int i = 1; i <= 2 * num_elementos - 1; i += 2) {
        suma_impares += i;
    }

    cout << "\nLa suma de los primeros " << num_elementos << " numeros impares es: " << suma_impares << endl;

    return 0;
}