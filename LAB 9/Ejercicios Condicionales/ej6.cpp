#include <iostream>
using namespace std;

int main() {
    char c;
    cout << "Ingrese un caracter: ";
    cin >> c;
    if (c >= 'A'&& c <= 'Z') {
        cout << "Es una letra mayuscula" <<endl;
    } 
    else if (c >= 'a'&& c <= 'z') {
        cout << "Es una letra minuscula" <<endl;
    } 
    else {
        cout << "Es un simbolo"<<endl;
    }
    return 0;
}