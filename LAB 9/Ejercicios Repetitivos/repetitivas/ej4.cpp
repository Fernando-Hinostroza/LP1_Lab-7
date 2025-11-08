#include <iostream>
using namespace std;
int main(){
    int numero;
    int sumaPositivos=0;
    int sumaNegativos=0;
    cout<<"Ingrese numeros enteros (0 para terminar):"<<endl;
    while(true){
        cin>>numero;
        if(numero==0)break;
        if(numero>0){
            sumaPositivos+=numero;
        } else{
            sumaNegativos+=numero;
        }
    }
    cout<<"Resultados"<<endl;
    cout<<"Sumatoria de positivos: "<<sumaPositivos<<endl;
    cout<<"Sumatoria de negativos: "<<sumaNegativos<<endl;
    return 0;
}