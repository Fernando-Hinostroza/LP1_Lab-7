#include <iostream> 
using namespace std; 
int main() {   
    char nombre[50];     
    int anios;     
    char sexo;      
    float altura;     
    cout << "Ingrese nombre: ";     
    cin.ignore(); // Limpiar el buffer de entrada      
    cin.getline(nombre, 50); // Acepta varias palabras     
    cout << "Digite su edad en anios: ";     
    cin >> anios;     
    cout << "Digite su sexo (M o F): ";     
    cin >> sexo;     
    cout << "Digite su altura: ";     
    cin >> altura;     
    cout << "REGISTRO: " << endl;     
    cout << "NOMBRE: " << nombre << endl;     
    cout << "EDAD (ANIOS): " << anios << endl;     
    cout << "SEXO: " << sexo << endl;     
    cout << "ALTURA: " << altura << endl;     
    return 0;  
} 
