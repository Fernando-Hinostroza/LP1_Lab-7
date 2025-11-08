#include <iostream>
using namespace std;
int main(){
    int altura;
    char c;
    cout<<"Ingrese la altura: ";
    cin>>altura;
    cout<<"Ingrese el caracter: ";
    cin>>c;
    for (int i = 0; i < altura; i++) {
        for (int e = 0; e < i; e++) {
            cout << " ";
        }
        int cantidad = 2 * (altura - i) - 1;

        for (int k = 0; k < cantidad; k++) {
            cout<<c;
            if (k < cantidad - 1)
                cout<< " ";
        }
        cout<<endl;
    }
    for (int i = altura - 1; i >= 0; i--) {
        for (int e = 0; e < i; e++) {
            cout<< " ";
        }

        int cantidad = 2 * (altura - i) - 1;
        for (int k = 0; k < cantidad; k++) {
            cout<<c;

            if (k < cantidad - 1)
                cout<< " ";
        }
        cout<<endl;
    }
    return 0;
}