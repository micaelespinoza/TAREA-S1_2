#include "ArregloUnidimensional.h"
#include <iostream>

int main() {
    ArregloUnidimensional arr;

    arr.insertarOrdenado("Zulema");
    arr.insertarOrdenado("Ana");
    arr.insertarOrdenado("Carlos");
    arr.insertarOrdenado("Beto");

    std::cout << "Arreglo ordenado:" << std::endl;
    arr.imprimir();

    std::cout << "\nBusqueda lineal de Carlos: "
              << arr.buscarPorValor("Carlos") << std::endl;

    std::cout << "\nInvertido:" << std::endl;
    arr.invertir();
    arr.imprimir();

    std::cout << "\nOrdenado nuevamente:" << std::endl;
    arr.ordenarAlfabetico();
    arr.imprimir();

    std::cout << "\nBusqueda binaria de Zulema: "
              << arr.busquedaBinaria("Zulema") << std::endl;

    return 0;
}
