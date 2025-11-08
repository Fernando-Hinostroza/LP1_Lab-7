#include <iostream> 
using namespace std; 
int main() { 
    int num_1, 
    suma_impares = 0; 
    do{ 
        cout << "Digite el nro. de elementos impares para sumar: "; 
        cin >> num_1; 
    } 
    while (num_1 < 0); 
    for (int conteo = 1; conteo <= 2 * num_1 - 1; conteo += 2){
        suma_impares += conteo; 
    } 
    cout<<" numeros impares: "<<suma_impares<< endl; 
    return 0; 
}
