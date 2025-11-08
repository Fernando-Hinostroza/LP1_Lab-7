#include <iostream>
#include <limits>
#include <iomanip>

using namespace std;

double leer_valor(const string& variable_name) {
    double valor;
    while (true) {
        cout << "Ingrese el valor de " << variable_name << ": ";
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    double x, y, z, w, resultado;

    x = leer_valor("x");
    y = leer_valor("y");
    z = leer_valor("z");
    w = leer_valor("w");

    double denominador = z + w;
    
    if (denominador == 0.0) {
        cout << "\nError: La division es indefinida. El denominador (z + w) no puede ser cero." << endl;
        return 1;
    } else {
        double numerador = x + y;
        resultado = numerador / denominador;
        
        cout << "\n--- Resultado del Calculo ---\n";
        cout << fixed << setprecision(6); 
        
        cout << "El resultado de (" << x << " + " << y << ") / (" << z << " + " << w << ") es: " << resultado << endl;
    }

    return 0;
}