#include<iostream> 
#include<cmath> 
using namespace std; 
int main() {    
    float cat1, cat2, hipo;     
    cout<<"Ingrese el 1er. cateto del triangulo: ";     
    cin>>cat1;     
    cout<<"Ingrese el 2do. cateto del triangulo: ";     
    cin>>cat2;      
    hipo=sqrt(pow(cat1,2)+pow(cat2,2));     
    cout.precision(2);     
    cout<<"La hipotenusa del triangulo es: "<<hipo<<endl;     
    return 0; 
} 
