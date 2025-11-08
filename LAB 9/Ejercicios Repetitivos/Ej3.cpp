#include <iostream>
#include <limits>
#include <cctype>
int main() {
    int numeroIngresado;
    long long sumaPositivos = 0;
    long long sumaNegativos = 0;
    while (true) {
        std::cout << "Introduce un numero entero (0 para salir): ";
        if (!(std::cin >> numeroIngresado)) {
            std::cerr << "Error: Entrada no valida. Se esperaba un numero entero." << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        char caracterSiguiente = std::cin.peek();
        if (caracterSiguiente != '\n' && !std::isspace(caracterSiguiente)) {
            std::cerr << "Error: Entrada no valida. Contiene caracteres no numericos." << std::endl;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); 
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        if (numeroIngresado == 0) {
            break;
        }
        if (numeroIngresado > 0) {
            sumaPositivos += numeroIngresado;
        } else if (numeroIngresado < 0) {
            sumaNegativos += numeroIngresado;
        }
    }
    std::cout << "\n--- Resultados ---" << std::endl;
    std::cout << "Sumatoria de positivos: " << sumaPositivos << std::endl;
    std::cout << "Sumatoria de negativos: " << sumaNegativos << std::endl;
    return 0;
}
