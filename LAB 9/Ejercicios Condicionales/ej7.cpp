#include <iostream>
using namespace std;
int main() {
    char c;
    cout << "Ingrese un caracter: ";
    cin >> c;
    //verificar letra
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
        char lower = c;
        if (c >= 'A' && c <= 'Z') {
            lower = c + ('a' - 'A');
        }
        //verificar vocal
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
            cout << "Es una vocal" << endl;
        } else {
            cout << "Es una consonante" << endl;
        }
    } else {
        cout << "Es otro tipo de caracter" << endl;
    }
    return 0;
}