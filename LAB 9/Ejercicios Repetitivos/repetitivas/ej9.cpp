#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    cout<<"TABLA DE CARACTERES ASCII (0-255)" << endl;
    cout<<setw(5) << "DEC" << setw(5) << "HEX"<<setw(5)<<"OCT"<< setw(8) << "CARACTER" << endl;
    cout<<"---------------------------------" << endl;
    
    for (int i = 0; i <= 255; i++) {
        cout<<setw(5)<<dec<<i;
        cout<<setw(5)<<hex<<uppercase<<i;
        cout<<setw(5)<<oct << i;
        cout<<setw(5)<< " ";
        if (i >= 32 && i <= 126) {
            cout<< "'" << (char)i << "'";
        } else {
            cout << "[CTRL]";
        }
        cout<<endl;
        cout<<dec;
    }
    return 0;
}