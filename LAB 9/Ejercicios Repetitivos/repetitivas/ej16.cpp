#include <iostream>
using namespace std;
int main(){
    int altura;
    char c;
    cout<<"Ingrese la altura: ";
    cin>>altura;
    cout<<"Ingrese el caracter: ";
    cin>>c;
    for (int i = 1; i <= altura; i++) {
        for (int j = 0; j < altura - i; j++) {
            cout << " ";
        }
        for (int k = 0; k < (2 * i - 1); k++) {
            cout << c;
            if (k < (2 * i - 2))
                cout << " ";
        }
        cout<<endl;
    }
    return 0;
}