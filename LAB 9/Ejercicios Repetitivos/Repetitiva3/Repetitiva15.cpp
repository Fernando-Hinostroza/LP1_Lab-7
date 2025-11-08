#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void dibujar_patron_binario() {
    const int ALTURA = 6;
    const int ANCHO_TOTAL = 10; 

    for (int fila = 1; fila <= ALTURA; fila++) {
        int num_unos = 2 * fila - 1;
        int num_ceros_lado = (ANCHO_TOTAL - num_unos) / 2;

        for (int i = 0; i < num_ceros_lado; i++) {
            cout << '0';
        }

        for (int i = 0; i < num_unos; i++) {
            cout << '1';
        }

        for (int i = 0; i < num_ceros_lado; i++) {
            cout << '0';
        }

        cout << endl;
    }
}

int main() {
    dibujar_patron_binario();
    return 0;
}