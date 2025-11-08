#include <iostream>
using namespace std;
int main() {
    char tipo;
    float precio, descuento, total;
    cout << "Ingrese el precio de la compra: ";
    cin >> precio;

    cout << "Ingrese el tipo de membresia (A, B o C): ";
    cin >> tipo;
    if (tipo >= 'a' && tipo <= 'z') {
        tipo = tipo - ('a' - 'A');
    }
    if (tipo == 'A') {
        descuento = precio * 0.10;
    }
    else if (tipo == 'B') {
        descuento = precio * 0.15;
    }
    else if (tipo == 'C') {
        descuento = precio * 0.20;
    }
    else {
        cout << "Tipo de membresia invalido." << endl;
        return 0;
    }
    total = precio - descuento;
    cout << "Descuento aplicado: " << descuento <<endl;
    cout << "Total a pagar: " << total<<endl;
    return 0;
}