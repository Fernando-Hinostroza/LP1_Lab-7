#include <iostream>
using namespace std;
int main() {
    float numero;
    cout << "Ingrese un numero: ";
    cin >> numero;
    float valor_absoluto;
    if (numero < 0) {
        valor_absoluto=-numero;
    } else {
        valor_absoluto=numero;
    }
    cout << "El valor absoluto es: " <<valor_absoluto<<endl;
    return 0;
}