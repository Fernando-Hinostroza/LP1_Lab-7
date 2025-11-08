#include <iostream>
#include <limits>
#include <string>
using namespace std;
int leer_entero_en_rango() {
    int valor;
    do {
        cout << "Digite un valor numerico entre [1-10]: ";
        if (!(cin >> valor)) {
            cout << "Entrada invalida. Por favor, ingrese un numero entero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue; 
        }
        if (valor < 1 || valor > 10) {
            cout << "El numero " << valor << " no esta en el rango [1-10]. Intente de nuevo.\n";
        }
    } while (valor < 1 || valor > 10); 
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return valor;
}
int main() {
    int num;
    
    num = leer_entero_en_rango();

    cout << "\n--- Tabla de Multiplicar del " << num << " ---\n";
    for (int i = 1; i <= 10; i++) {
        cout << num << " * " << i << " = " << (num * i) << endl;
    }
    return 0;
}