#include <iostream> 
using namespace std;  
int main() {     
    int numero;     
    cout<<"Digite un valor numerico en el rango [1-12]:  ";     
    cin>>numero;     
    switch(numero){         
        case 1: cout<<"Mes: enero"<<endl;break;         
        case 2: cout<<"Mes: febrero"<<endl;break;         
        case 3: cout<<"Mes: marzo"<<endl;break;         
        case 4: cout<<"Mes: abril"<<endl;break;         
        case 5: cout<<"Mes: mayo"<<endl;break;         
        case 6: cout<<"Mes: junio"<<endl;break;         
        case 7: cout<<"Mes: julio"<<endl;break;         
        case 8: cout<<"Mes: agosto"<<endl;break;         
        case 9: cout<<"Mes: setiembre"<<endl;break;         
        case 10: cout<<"Mes: octubre"<<endl;break;         
        case 11: cout<<"Mes: noviembre"<<endl;break;         
        case 12: cout<<"Mes: diciembre"<<endl;break;     
    }     
    return 0; 
}
