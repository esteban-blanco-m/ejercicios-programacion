// punto 4

#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

// maximo de elementos para el tamaño de la matriz
const int MAX_FILAS = 100;
const int MAX_COLUMNAS = 100;

// función para generar una matriz pequeña aelatoria
void generarPatron(char matrizPeque[3][3]) {
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      matrizPeque[i][j] = rand() % 2 == 0 ? '*' : '0';
    }
  }
}

// con esta imprimimos la anterior
void imprimirMatrizPeque(char matriz[3][3]) {
  cout << "=== PATRÓN DE MATRICES ===" << endl;
  cout << "Este es el patrón generado:" << endl;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      cout << "[" << matriz[i][j] << "]";
    }
    cout << endl;
  }
}

// con esta imprimimos la matriz grande
void imprimirMatrizGrande(char matriz[][100], int filas, int columnas) {
  cout << endl << "=== MATRIZ GRANDE ===" << endl;
  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      cout << "[" << matriz[i][j] << "]";
    }
    cout << endl;
  }
}

// vamos a verificar si el patron de la pequeña esta en la grande
bool verificarPatron(char matrizPeque[3][3],
                     char matrizGran[MAX_FILAS][MAX_COLUMNAS], int fila,
                     int columna, int filasGrande, int columnasGrande) {
  // veriicamos si coincide
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      if (matrizPeque[i][j] != matrizGran[fila + i][columna + j]) {
        return false;
      }
    }
  }
  return true;
}

// ahora verficamos en todas la direciones
bool verificarPatronEnTodasOrientaciones(
    char matrizPeque[3][3], char matrizGran[MAX_FILAS][MAX_COLUMNAS], int fila,
    int columna, int filasGrande, int columnasGrande) {
  // se verifica si coincide
  for (int rotacion = 0; rotacion < 4; rotacion++) {
    if (verificarPatron(matrizPeque, matrizGran, fila, columna, filasGrande,
                        columnasGrande)) {
      return true;
    }
    // rotamos el patron hacia la derecha
    char temp[3][3];
    for (int i = 0; i < 3; i++) {
      for (int j = 0; j < 3; j++) {
        temp[i][j] = matrizPeque[2 - j][i];
      }
    }
    // actualizamos la matriz pequeña
    for (int i = 0; i < 3; i++) {
      for (int j = 0; j < 3; j++) {
        matrizPeque[i][j] = temp[i][j];
      }
    }
  }
  // esto lo va a haver hasta que vuelava a la posicion inicial
  return false;
}

// contamos cuantas veces se repite el patron
int contarCoincidencias(char matrizPeque[3][3],
                        char matrizGran[MAX_FILAS][MAX_COLUMNAS],
                        int filasGrande, int columnasGrande) {
  int contador = 0;
  cout << "Posiciones del patrón encontrado en la matriz grande:" << endl;
  for (int i = 0; i <= filasGrande - 3; i++) {
    for (int j = 0; j <= columnasGrande - 3; j++) {
      if (verificarPatronEnTodasOrientaciones(matrizPeque, matrizGran, i, j,
                                              filasGrande, columnasGrande)) {
        contador++;
        cout << " - [" << i << "][" << j << "]"
             << endl; // eeee imprimimos la ubicacion del patrón, para verificar
                      // si es correcto
      }
    }
  }
  return contador;
}

int main() {
  int filas, columnas;
  char matrizGran[MAX_FILAS][MAX_COLUMNAS];

  cout << "ADVERTENCIA: EL LIMITE DE FILAS Y COLUMNAS DEL PROGRAMA SON 100"
       << endl
       << endl;

  srand(time(0));

  cout << "Tamaño de filas de la matriz grande: ";
  cin >> filas;
  cout << "Tamaño de columnas de la matriz grande: ";
  cin >> columnas;

  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      matrizGran[i][j] = rand() % 2 == 0 ? '*' : '0';
    }
  }

  cout << endl;
  imprimirMatrizGrande(matrizGran, filas, columnas);

  char matrizPeque[3][3];
  generarPatron(matrizPeque);

  cout << endl;
  imprimirMatrizPeque(matrizPeque);

  int coincidencias =
      contarCoincidencias(matrizPeque, matrizGran, filas, columnas);
  cout << endl
       << "Número de coincidencias del patrón en la matriz grande: "
       << coincidencias << endl;

  return 0;
}