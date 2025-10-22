#include <iostream>
#include <vector>
#include <random> // Generar aleatorios
#include <ctime>  // Para inicializar el generador aleatorio
#include <algorithm>

int main()
{
    // Ejercicio 1 (Contar impares < 20)
    std::cout << "\n Ejercicio 1" << std::endl;

    // Vector de numeros aleatorios
    std::vector<int> vAleatorio;

    // Configurar numeros aleatorios
    std::mt19937 gen(std::time(nullptr)); // Basado en el tiempo
    std::uniform_int_distribution<> distr(1, 50);

    for (int i = 0; i < 30; ++i)
    {
        vAleatorio.push_back(distr(gen));
    }

    // Imprimir aleatorios (con lambda)
    std::cout << "Vector aleatorio: ";
    std::for_each(vAleatorio.begin(), vAleatorio.end(), [](int n)
                  { std::cout << n << " "; });
    std::cout << std::endl;

    // Contar impares menores a 20 con funcion lambda
    int contador = std::count_if(vAleatorio.begin(), vAleatorio.end(), [](int n)
                                 { return (n < 20) && (n % 2 != 0); });

    std::cout << "Resultado (count_if): Hay " << contador
              << " numeros impares y menores de 20" << std::endl;

    return 0;
}
