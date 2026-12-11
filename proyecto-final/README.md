# Proyecto final – Sistema de previsiones meteorológicas

Programa de consola en C++ que simula un sistema de consulta de datos meteorológicos. Tiene registro e inicio de sesión de usuarios (guardados en un archivo binario) y, una vez dentro, un menú para analizar los datos de `datos_meteorologicos.txt`. Todos los resultados se escriben en `salida.txt`.

```mermaid
flowchart TD
    A[Inicio] --> L{Menú de acceso}
    L -->|Registrar| R[(usuarios.bin)]
    L -->|Iniciar sesión| V{¿Credenciales válidas?}
    V -- No --> L
    V -- Sí --> C[Cargar datos_meteorologicos.txt]
    C --> M{Menú de análisis}
    M --> O1[Datos por rango de fechas]
    M --> O2[Temperatura máxima / mínima]
    M --> O3[Promedio de temperatura del mes]
    M --> O4[Mayor / menor promedio de humedad por condición]
    M --> O5[Probabilidad de incendio y de tormenta]
    M --> O6[Agregar o actualizar un registro]
    M --> O7[Tabla de frecuencias de condiciones]
    O1 & O2 & O3 & O4 & O5 & O6 & O7 --> S[(salida.txt)]
```

## Formato de los datos

La primera línea es un encabezado; cada línea siguiente es un día:

```
AAAA-MM-DD temperatura humedad velocidad_viento presion condicion
```

`datos_meteorologicos.txt` trae algunos registros de ejemplo para probar el programa.

## Compilar y ejecutar

```bash
g++ -std=c++17 sistema_meteorologico.cpp -o meteorologia
./meteorologia
```

Proyecto final del curso de Introducción a la Programación, sustentado en 2024.
