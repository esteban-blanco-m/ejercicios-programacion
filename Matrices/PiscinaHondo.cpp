// punto 2

#include <iostream>

using namespace std;

struct posicion {
  int filas;
  int columnas;
};

void bordes(int filas, int columnas, int matriz[][100]) {

  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      if (i == 0 || i == filas - 1 || j == 0 || j == columnas - 1) {
        matriz[i][j] = 0;
      }
    }
  }
}

void pelota(int filas, int columnas, int matriz[][100], int pelotaF,
            int pelotaC, int posInicialPelota) {

  int mayor = matriz[pelotaF][pelotaC];
  int x = 1;

  do {

    cout << "Pelota en posición [" << pelotaF << "][" << pelotaC << "]" << endl;

    if (mayor < matriz[pelotaF][pelotaC - 1] &&
        matriz[pelotaF][pelotaC] < matriz[pelotaF][pelotaC - 1] &&
        matriz[pelotaF][pelotaC - 1] != 0) {
      mayor = matriz[pelotaF][pelotaC - 1];
      pelotaC = pelotaC - 1;
    } else if (mayor < matriz[pelotaF][pelotaC + 1] &&
               matriz[pelotaF][pelotaC] < matriz[pelotaF][pelotaC + 1] &&
               matriz[pelotaF][pelotaC + 1] != 0) {
      mayor = matriz[pelotaF][pelotaC + 1];
      pelotaC = pelotaC + 1;
    } else if (mayor < matriz[pelotaF - 1][pelotaC] &&
               matriz[pelotaF][pelotaC] < matriz[pelotaF - 1][pelotaC] &&
               matriz[pelotaF - 1][pelotaC] != 0) {
      mayor = matriz[pelotaF - 1][pelotaC];
      pelotaF = pelotaF - 1;
    } else if (mayor < matriz[pelotaF + 1][pelotaC] &&
               matriz[pelotaF][pelotaC] < matriz[pelotaF + 1][pelotaC] &&
               matriz[pelotaF + 1][pelotaC] != 0) {
      mayor = matriz[pelotaF + 1][pelotaC];
      pelotaF = pelotaF + 1;

    } else {
      break;
    }
  } while (x == 1);
}

int main() {

  cout << "=== SUMIDEROS DE LA PSICINA ===" << endl;

  int filas = 0, columnas = 0;
  int matriz[100][100];

  cout << "Ingrese el largo de la piscina: ";
  cin >> filas;

  cout << "Ingrese el el ancho de la piscina: ";
  cin >> columnas;
  cout << endl;

  cout << "A continuación ingresa la profundidad de cada baldosa en la piscina "
          "(no incluye los bordes) "
       << endl
       << endl;
  for (int i = 1; i < filas - 1; i++) {
    for (int j = 1; j < columnas - 1; j++) {
      cout << "Ingrese el la profundidad de la baldosa [" << i << "][" << j
           << "]: ";
      cin >> matriz[i][j];
    }
  }

  bordes(filas, columnas, matriz);

  cout << endl;

  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      cout << " [ " << matriz[i][j] << " ] ";
    }
    cout << endl;
  }

  cout << endl << "¿En qué posición desea lanzar la pelota?" << endl << endl;

  int pelotaF;
  int pelotaC;

  cout << "Ingrese la fila de la pelota: ";
  cin >> pelotaF;
  cout << "Ingrese la columna de la pelota: ";
  cin >> pelotaC;

  int posInicialPelota = matriz[pelotaF][pelotaC];

  pelota(filas, columnas, matriz, pelotaF, pelotaC, posInicialPelota);

  return 0;
}
