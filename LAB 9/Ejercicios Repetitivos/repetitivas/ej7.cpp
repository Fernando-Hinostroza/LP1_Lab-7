#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Ingrese un numero entero positivo: ";
    cin>>n;
    long long factorial=1;
    long long suma=0;
    for (int i=1; i<=n;i++) {
        factorial*=i;
        suma+=factorial;
    }
    cout<<"La sumatoria de 1! + 2! + ... + "<<n<<"! es: "<<suma<<endl;
    return 0;
}