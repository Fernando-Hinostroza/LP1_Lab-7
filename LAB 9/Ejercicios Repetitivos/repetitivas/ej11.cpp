#include <iostream>
using namespace std;
int main(){
    int altura;
    char c;
    cout<<"Digite la altura: ";
    cin>>altura;
    cout<<"Digite el caracter: ";
    cin>>c;
    for(int i = 1; i <= altura; i++) {
        for (int j = 1; j <= i; j++) {
            cout<<c;
        }
        cout<<endl;
    }
    return 0;
}