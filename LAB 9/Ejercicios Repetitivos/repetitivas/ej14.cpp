#include <iostream>
using namespace std;
int main(){
    int altura;
    char c;
    cout<<"Digite la altura: ";
    cin>>altura;
    cout<<"Digite el caracter: ";
    cin>>c;
    for (int i = 0; i < altura; i++) {
        for (int j = 0; j < i; j++) {
            cout << " ";
        }
        for (int k = 0; k < altura - i; k++) {
            cout << c;
        }
        cout<<endl;
    }
    return 0;
}