#include <iostream>
#include <limits>
#include <string>

using namespace std;

int leer_mes() {
    int valor;
    while (true) {
        cout << "Digite un valor numerico en el rango [1-12]: ";
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (valor >= 1 && valor <= 12) {
                return valor;
            } else {
                cout << "El numero debe estar entre 1 y 12. Intente de nuevo.\n";
            }
        } else {
            cout << "Entrada invalida. Por favor, ingrese un numero entero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    int numero;
    
    numero = leer_mes();

    cout << "\n--- Resultado ---\n";
    
    switch (numero) {
        case 1:
            cout << "Mes: enero" << endl;
            break;
        case 2:
            cout << "Mes: febrero" << endl;
            break;
        case 3:
            cout << "Mes: marzo" << endl;
            break;
        case 4:
            cout << "Mes: abril" << endl;
            break;
        case 5:
            cout << "Mes: mayo" << endl;
            break;
        case 6:
            cout << "Mes: junio" << endl;
            break;
        case 7:
            cout << "Mes: julio" << endl;
            break;
        case 8:
            cout << "Mes: agosto" << endl;
            break;
        case 9:
            cout << "Mes: septiembre" << endl;
            break;
        case 10:
            cout << "Mes: octubre" << endl;
            break;
        case 11:
            cout << "Mes: noviembre" << endl;
            break;
        case 12:
            cout << "Mes: diciembre" << endl;
            break;
        default:
            cout << "Error: Numero de mes invalido." << endl; 
            break;
    }

    return 0;
}