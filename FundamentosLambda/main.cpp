#include <iostream>
#include <vector>
#include <functional> // Para std::function (usado en el ejemplo 'a')

std::function<int(int, int)> suma = [](int a, int b) -> int
{
    return a + b;
};

int main()
{
    // Pruebas Actividad 'a'
    std::cout << "Actividad 'A'" << std::endl;

    // Prueba de lambda 'suma'
    int resultadoSuma = suma(10, 20);
    std::cout << "Resultado de la lambda 'suma': " << resultadoSuma << std::endl;

    // Lambda en un algoritmo
    std::vector<int> numeros = {1, 2, 3, 4, 5};
    std::cout << "Imprimiendo vector con std::for_each: ";

    // Aplicando lambda para imprimir cada elemento al iterarlo
    std::for_each(numeros.begin(), numeros.end(), [](int n)
                  { std::cout << n << " "; });
    std::cout << std::endl;

    return 0;
}
