#include <iostream>
using namespace std;
int main() {
    int horas;
    float salario;
    cout << "Ingrese la cantidad de horas trabajadas en la semana: ";
    cin >> horas;
    if (horas <= 40) {
        salario = horas * 15;
    } else {
        int horasExtra = horas - 40;
        salario = (40 * 15) + (horasExtra * 25);
    }
    cout << "salario semanal del colaborador es: " <<salario<<endl;
    return 0;
}