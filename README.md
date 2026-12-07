# Compromiso de sesiones de clientes (C++)

**Fundamentos de Programación (213022) – UNAD – Fase 5, Evaluación Final POA – Problema 1**

Autor: Juan Pablo Solano Ariza

## Descripción
Programa en C++ que evalúa el nivel de compromiso de sesiones de clientes en una plataforma digital. Los datos se guardan en una matriz con el formato `[ID del cliente, duración (s), clics]`.

## Reglas de clasificación
| Nivel | Condición |
|-------|-----------|
| Alto  | Duración > 180 s **y** clics > 8 |
| Bajo  | Duración < 60 s **o** clics < 3 |
| Medio | Cualquier otro caso |

## Estructura
- `compromiso_sesiones.cpp`: código fuente.
  - `clasificarCompromiso(duracion, clics)`: función con la lógica de negocio.
  - `mostrarInforme(sesiones, total)`: recorre la matriz con un `for` e imprime el informe.
  - `main()`: define la matriz con 6 sesiones y ejecuta el informe.

## Compilar y ejecutar
```bash
g++ compromiso_sesiones.cpp -o compromiso
./compromiso
```

## Salida esperada
```
====== INFORME DE COMPROMISO ======
ID Cliente	Compromiso
-----------------------------------
101		Alto
102		Bajo
103		Medio
104		Bajo
105		Alto
106		Medio
```
