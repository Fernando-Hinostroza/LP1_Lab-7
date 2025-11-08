#include <iostream>
using namespace std;
int main() {
    int pares;
    const float precio = 50.0;
    float total, descuento, totalPagar;
    cout << "Ingrese la cantidad de pares de calzado comprados: ";
    cin >> pares;
    total = pares * precio;
    if (pares > 30) {
        descuento = total * 0.40;
    } 
    else if (pares > 20 && pares < 30) {
        descuento = total * 0.25;
    } 
    else if (pares > 10) {
        descuento = total * 0.15;
    } 
    else {
        descuento = 0;
    }
    totalPagar = total - descuento;
    cout << "Monto total sin descuento: " << total << endl;
    cout << "Descuento aplicado: " << descuento << endl;
    cout << "Total a pagar: " << totalPagar << endl;
    return 0;
}