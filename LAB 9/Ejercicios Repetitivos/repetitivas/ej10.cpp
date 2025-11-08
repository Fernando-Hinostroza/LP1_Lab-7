#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Ingrese el valor de a (cantidad de multiplos): ";
    cin>>a;
    cout<<"Ingrese el valor de b (numero base): ";
    cin>>b;
    int suma = 0;
    for (int i = 1; i <= a; i++) {
        suma += i * b;
    }
    cout << "La sumatoria de los " << a << " primeros multiplos de " << b 
         << " es: " << suma << endl;
    return 0;
}