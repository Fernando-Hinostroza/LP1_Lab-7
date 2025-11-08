#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Ingrese un numero entero positivo: ";
    cin>>n;
    int temp = n;
    cout<<"Factorizacion prima de " << n << ": ";
    while (temp % 2 == 0) {
        cout << 2 << " ";
        temp /= 2;
    }
    for (int i = 3; i * i <= temp; i += 2) {
        while (temp % i == 0) {
            cout<<i<< " ";
            temp /= i;
        }
    }
    if (temp>2) {
        cout<<temp;
    }
    cout<<endl;
    return 0;
}