#include <iostream>
#include <limits>
using namespace std;
int main(){
    int n;
    cout<<"Ingrese la cantidad de estudiantes: ";
    cin>>n;
    float peso, talla;
    float sumaPesos=0, sumaTallas=0;
    float pesoMax=numeric_limits<float>::min();
    float pesoMin=numeric_limits<float>::max();
    float tallaMax=numeric_limits<float>::min();
    float tallaMin=numeric_limits<float>::max();

    for (int i=1;i<=n;i++) {
        cout<<"Estudiante "<<i<<":"<<endl;
        cout<<"Peso (kg): ";
        cin>>peso;
        cout<<"Talla (m): ";
        cin>>talla;
        sumaPesos += peso;
        sumaTallas += talla;
//maximos y minimos
        if (peso>pesoMax) pesoMax = peso;
        if (peso<pesoMin) pesoMin = peso;

        if (talla>tallaMax) tallaMax = talla;
        if (talla<tallaMin) tallaMin = talla;
    }
    cout<<"RESULTADOS"<<endl;
    cout<<"Promedio de pesos: "<<(sumaPesos/n)<< " kg" <<endl;
    cout<<"Peso maximo: "<<pesoMax<<" kg"<<endl;
    cout<<"Peso minimo: "<<pesoMin<<" kg"<<endl;
    cout<<"Promedio de tallas: "<<(sumaTallas/n)<<" m " <<endl;
    cout<<"Talla maxima: "<<tallaMax<<" m"<<endl;
    cout<<"Talla minima: "<<tallaMin<<" m"<<endl;
    return 0;
}