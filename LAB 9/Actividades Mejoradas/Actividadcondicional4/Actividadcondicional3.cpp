#include <iostream>
#include <string>
#include <limits>
#include <locale> 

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
    setlocale(LC_ALL, "es_ES.UTF-8"); 

    int num;
    string paridad_resultado;
    string signo_resultado;
    
    num = leer_entero("Digite un valor numerico: ");
    paridad_resultado = (num % 2 == 0) ? "par" : "impar";
    signo_resultado = (num > 0) ? "positivo" : ((num < 0) ? "negativo" : "cero");

    cout << "\n--- Resultados ---\n";
    cout << "El valor numerico es " << paridad_resultado << endl;
    cout << "El valor numerico es " << signo_resultado << endl;

    return 0;
}