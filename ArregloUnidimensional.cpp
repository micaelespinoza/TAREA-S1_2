#include "ArregloUnidimensional.h"
#include <iostream>
#include <stdexcept>
#include <algorithm>


ArregloUnidimensional::ArregloUnidimensional() {
    tamano = 0;
}


std::string ArregloUnidimensional::trim(const std::string& str) {
    size_t first = str.find_first_not_of(' ');
    if (first == std::string::npos) return "";
    size_t last = str.find_last_not_of(' ');
    return str.substr(first, last - first + 1);
}

//  INSERTAR 
void ArregloUnidimensional::insertar(int indice, std::string nombre) {
    if (tamano == CAPACIDAD_MAXIMA)
        throw std::overflow_error("Arreglo lleno");
    if (indice < 0 || indice > tamano)
        throw std::out_of_range("Indice fuera de rango");

    std::string nombreLimpio = trim(nombre);
    if (nombreLimpio.empty()) return;

    for (int i = tamano; i > indice; i--) {
        elementos[i] = elementos[i - 1];
    }

    elementos[indice] = nombreLimpio;
    tamano++;
}

//  ELIMINAR 
std::string ArregloUnidimensional::eliminar(int indice) {
    if (indice < 0 || indice >= tamano)
        throw std::out_of_range("Indice fuera de rango");

    std::string eliminado = elementos[indice];

    for (int i = indice; i < tamano - 1; i++) {
        elementos[i] = elementos[i + 1];
    }

    elementos[tamano - 1] = "";
    tamano--;
    return eliminado;
}

//  OBTENER 
std::string ArregloUnidimensional::obtener(int indice) {
    if (indice < 0 || indice >= tamano)
        throw std::out_of_range("Indice fuera de rango");
    return elementos[indice];
}

//  GET TAMANO 
int ArregloUnidimensional::getTamano() {
    return tamano;
}

//  ESTA LLENO 
bool ArregloUnidimensional::estaLleno() {
    return tamano == CAPACIDAD_MAXIMA;
}

//  IMPRIMIR 
void ArregloUnidimensional::imprimir() {
    if (tamano == 0) {
        std::cout << "[] (arreglo vacio)" << std::endl;
        return;
    }

    std::cout << "[";
    for (int i = 0; i < tamano; i++) {
        std::cout << elementos[i];
        if (i < tamano - 1) std::cout << ", ";
    }
    std::cout << "]" << std::endl;
}

//  BUSQUEDA LINEAL 
int ArregloUnidimensional::buscarPorValor(std::string nombre) {
    std::string objetivo = trim(nombre);
    for (int i = 0; i < tamano; i++) {
        if (elementos[i] == objetivo)
            return i;
    }
    return -1;
}

//  ORDENAR 
void ArregloUnidimensional::ordenarAlfabetico() {
    std::sort(elementos, elementos + tamano);
}

//  INVERTIR 
void ArregloUnidimensional::invertir() {
    std::reverse(elementos, elementos + tamano);
}

//  BUSQUEDA BINARIA 
int ArregloUnidimensional::busquedaBinaria(std::string nombre) {
    std::string objetivo = trim(nombre);
    int inicio = 0;
    int fin = tamano - 1;

    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;

        if (elementos[medio] == objetivo)
            return medio;
        else if (elementos[medio] < objetivo)
            inicio = medio + 1;
        else
            fin = medio - 1;
    }
    return -1;
}

//  INSERTAR ORDENADO 
void ArregloUnidimensional::insertarOrdenado(std::string nombre) {
    if (tamano == CAPACIDAD_MAXIMA)
        throw std::overflow_error("Arreglo lleno");

    std::string nombreLimpio = trim(nombre);
    if (nombreLimpio.empty()) return;

    int i = 0;
    while (i < tamano && elementos[i] < nombreLimpio) {
        i++;
    }

    insertar(i, nombreLimpio);
}
