#include <iostream> 
#include <string> 
#include <locale> 
using namespace std; 
int main() {     
    setlocale(LC_ALL,"UTF-8");      // Establece la configuración de idioma a UTF-8     
    int num_1;     
    bool par;     
    string a;     
    cout << "Digite un valor numerico: ";     
    cin >> num_1;     
    par = (num_1 % 2 == 0) ? true : false;     
    cout << "El valor numerico es Par -> " << par << endl;     
    a = (num_1 > 0) ? "positivo" : "negativo";     
    cout << "¿Positivo o negativo ? " << a << endl;     
    return 0; 
}
