#include <iostream>
#include <iomanip>
#include <limits>
#include <cctype>
int main() {
    int limiteTablas;
    while (true) {
        std::cout << "Introduce hasta que tabla quieres ver (numero entero positivo): ";
        if (!(std::cin >> limiteTablas)) {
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
        if (limiteTablas <= 0) {
            std::cerr << "Error: El numero debe ser positivo (mayor que 0)." << std::endl;
            continue;
        }
        break;
    }
    std::cout << "\n--- Imprimiendo tablas del 1 al " << limiteTablas << " ---" << std::endl;
    for (int tablaActual = 1; tablaActual <= limiteTablas; ++tablaActual) {
        std::cout << "\nTabla del " << tablaActual << ":" << std::endl;
        for (int multiplicador = 1; multiplicador <= 10; ++multiplicador) {
            std::cout << std::setw(2) << tablaActual 
                      << " x " << std::setw(2) << multiplicador 
                      << " = " << std::setw(3) << (tablaActual * multiplicador) 
                      << std::endl;
        }
    }
    return 0;
}
