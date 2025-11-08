#include <iostream> 
using namespace std;  
int main() {   
    int num1,num2, adicion=0, diferencia=0, multi=0;     
    float divi=0.0;     
    cout<<"Ingrese el primer valor numerico: ";     
    cin>>num1;     
    cout<<"Ingrese el segundo valor numerico: ";     
    cin>>num2;     
    adicion=num1+num2;     
    diferencia=num1-num2;     
    multi=num1*num2;     
    if (num2==0){         
        cout<<"Error, no es factible dividir entre cero.";     
    }     
    else{         
        divi=float(num1)/num2;     
    }     
    cout<<"\n La adicion es: "<<adicion;     
    cout<<"\n La diferencia es: "<<diferencia;     
    cout<<"\n La multiplicacion es: "<<multi;     
    cout<<"\n La division es: "<<divi;     
    return 0; 
}
