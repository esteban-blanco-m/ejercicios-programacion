// punto 1

#include <iostream>

using namespace std;

void puntoSilla(int filas, int columnas, int matriz[][100]) {

  for (int i = 0; i < filas; i++) {

    int mayorF = 0;
    int mayorC = 0;
    int mayor = -1;

    for (int j = 0; j < columnas; j++) {
      if (matriz[i][j] > mayor) {
        mayor = matriz[i][j]; // mayor de la fila
        mayorF = i;
        mayorC = j;
      }
    }
    int aux = 0;
    int menor = matriz[mayorF][mayorC];
    while (aux != columnas) {
      if (menor > matriz[aux][mayorC]) {
        menor = matriz[aux][mayorC]; // menor de la columna
      }
      aux++;
    }

    if (menor == mayor) {
      cout << endl
           << "El punto silla es " << menor << " y su posicion es "
           << "[" << mayorF << "]"
           << "[" << mayorC << "]" << endl;
      break;
    } else {
      cout << endl << "No hay punto silla" << endl;
      break;
    }
  }
}

int main() {

  cout << "=== CALCULADORA PUNTO SILLA ===" << endl;

  int filas = 0, columnas = 0;
  int matriz[100][100];

  cout << "Ingrese el tamaño de las filas: ";
  cin >> filas;

  cout << "Ingrese el tamaño de las columnas: ";
  cin >> columnas;

  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      cout << "Ingrese el valor de la posición [" << i << "][" << j << "]: ";
      cin >> matriz[i][j];
    }
  }

  puntoSilla(filas, columnas, matriz);

  return 0;
}