# Introducción a la Programación

Ejercicios y proyecto final en C++ del curso de Introducción a la Programación (Pontificia Universidad Javeriana, 2024): arreglos, matrices, ordenamiento, simulación y manejo de archivos. Cada programa es independiente.

```mermaid
mindmap
  root((Intro a la Programación))
    Matrices
      Punto silla
      Sumideros de la piscina
      Promedio de notas
      Proporciones de patrones
      Sopa de letras
    Simulación
      Juego de la vida de Conway
    Ordenamiento
      Ordenamiento por cubetas
    Parciales
      Números cubifinitos
      Arreglos emparedados
      Colados en la fila
      Números afortunados
    Proyecto final
      Sistema meteorológico
```

## Contenido

| Carpeta | Programa | Tema |
|---------|----------|------|
| `matrices/` | `punto_silla.cpp` | Busca el punto silla de una matriz (mínimo de su fila y máximo de su columna) |
| | `piscina_sumideros.cpp` | Simula el recorrido de una pelota hacia los sumideros de una piscina |
| | `promedio_notas.cpp` | Calcula promedios de notas y los clasifica por categorías |
| | `proporciones_patrones.cpp` | Genera matrices aleatorias y busca patrones dentro de ellas |
| | `sopa_de_letras.cpp` | Genera una sopa de letras aleatoria y busca palabras |
| `juego-de-la-vida/` | `conway.cpp` | Juego de la vida de Conway; `conway.txt` es un tablero inicial de ejemplo (planeador) |
| `ordenamiento-cubetas/` | `ordenamiento_cubetas.cpp` | Ordenamiento por cubetas (*bucket sort*) de números aleatorios; `explicacion.pdf` lo desarrolla en papel |
| `parciales/parcial-1/` | `cubifinitos.cpp`, `emparedados.cpp` | Ejercicios de arreglos del primer parcial |
| `parciales/parcial-2/` | `colados.cpp`, `numeros_afortunados.cpp` | Ejercicios de arreglos y ordenamiento del segundo parcial |
| `proyecto-final/` | `sistema_meteorologico.cpp` | Proyecto final: sistema de previsiones meteorológicas con usuarios, consultas por fecha, promedios, probabilidades y tabla de frecuencias |

## Compilar y ejecutar

```bash
g++ -std=c++17 matrices/punto_silla.cpp -o punto_silla
./punto_silla
```

Funciona igual con cualquier otro archivo `.cpp`.
