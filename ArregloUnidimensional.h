#ifndef ARREGLO_UNIDIMENSIONAL_H
#define ARREGLO_UNIDIMENSIONAL_H

#include <string>

class ArregloUnidimensional {
private:
    static const int CAPACIDAD_MAXIMA = 10;
    std::string elementos[CAPACIDAD_MAXIMA];
    int tamano;

    // Método auxiliar privado
    std::string trim(const std::string& str);

public:
    // Constructor
    ArregloUnidimensional();

    // Métodos básicos
    void insertar(int indice, std::string nombre);
    std::string eliminar(int indice);
    std::string obtener(int indice);
    int getTamano();
    bool estaLleno();
    void imprimir();

    // --- Funciones adicionales ---
    int buscarPorValor(std::string nombre);
    void ordenarAlfabetico();
    void invertir();
    int busquedaBinaria(std::string nombre);
    void insertarOrdenado(std::string nombre);
};

#endif
