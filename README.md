# Laboratorio 3 — Microprocesadores

Práctica en **C** con CMSIS-Toolbox que implementa operaciones sobre conjuntos y números.

## Funcionalidad

- Calcula el máximo común divisor de una lista de números con `myGCD`.
- Genera combinaciones de tamaño indicado con `myCombinations`.
- El programa principal muestra ejemplos de ambas funciones.

## Contenido

- `Lab3_Angel_24003664/Project/main.c`: ejemplos de uso.
- `Lab3_Angel_24003664/Project/funciones.c` y `funciones.h`: implementación y declaraciones.
- `Laboratorio 3 - Micro.pdf`: reporte.
- Archivos `.csolution.yml` y `.cproject.yml`: configuración del target ARMCM4.

## Requisitos y compilación

Se requiere CMSIS-Toolbox 2.12 o compatible y ARM Compiler 6 (AC6).

```bash
csolution convert Lab3_Angel_24003664.csolution.yml
cbuild Lab3_Angel_24003664.csolution.yml -c Project.Debug+ARMCM4
```
