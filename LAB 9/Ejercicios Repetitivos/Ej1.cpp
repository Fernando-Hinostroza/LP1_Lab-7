#include <iostream>
#include <limits>
#include <cctype>
int main() {
    int limiteSuperior;
    while (true) {
        std::cout << "Introduce un numero entero positivo: ";
        if (!(std::cin >> limiteSuperior)) {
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
        if (limiteSuperior <= 0) {
            std::cerr << "Error: El numero debe ser positivo (mayor que 0)." << std::endl;
            continue;
        }
        break;
    }
    std::cout << "Numeros impares desde 1 hasta " << limiteSuperior << ":" << std::endl;
    bool esElPrimerImpar = true; 
    for (int numeroActual = 1; numeroActual <= limiteSuperior; ++numeroActual) {
        if (numeroActual % 2 != 0) {
            if (esElPrimerImpar) {
                std::cout << numeroActual;
                esElPrimerImpar = false;
            } else {
                std::cout << ", " << numeroActual;
            }
        }
    }
    std::cout << std::endl;
    return 0;
}
