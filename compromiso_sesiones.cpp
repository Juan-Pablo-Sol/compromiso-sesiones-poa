// Fundamentos de Programación (213022) - Fase 5 - Evaluación Final POA
// Problema 1: Nivel de compromiso de sesiones de clientes
// Autor: Juan Pablo Solano Ariza

#include <iostream>
#include <string>
using namespace std;

const int NUM_SESIONES = 6;
const int NUM_COLUMNAS = 3;

// Función: clasifica el compromiso según duración (segundos) y número de clics
string clasificarCompromiso(int duracion, int clics) {
    if (duracion > 180 && clics > 8) {
        return "Alto";
    } else if (duracion < 60 || clics < 3) {
        return "Bajo";
    } else {
        return "Medio";
    }
}

// Procedimiento: recorre la matriz y muestra el informe
void mostrarInforme(int sesiones[][NUM_COLUMNAS], int total) {
    cout << "====== INFORME DE COMPROMISO ======" << endl;
    cout << "ID Cliente\tCompromiso" << endl;
    cout << "-----------------------------------" << endl;
    for (int i = 0; i < total; i++) {
        int id       = sesiones[i][0];
        int duracion = sesiones[i][1];
        int clics    = sesiones[i][2];
        cout << id << "\t\t" << clasificarCompromiso(duracion, clics) << endl;
    }
}

int main() {
    // Matriz: [ID Cliente, Duración (s), Número de clics]
    int sesiones[NUM_SESIONES][NUM_COLUMNAS] = {
        {101, 240, 12},  // Alto
        {102,  45,  10}, // Bajo (duración < 60)
        {103, 150,   5}, // Medio
        {104, 200,   2}, // Bajo (clics < 3)
        {105, 300,   9}, // Alto
        {106, 100,   6}  // Medio
    };

    mostrarInforme(sesiones, NUM_SESIONES);
    return 0;
}
