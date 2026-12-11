#include <fstream>
#include <iostream>

using namespace std;

int main() {

  int filas = 1;
  int columnas = 1;
  int generaciones;
  int muestraGeneracion = 0;
  int indice = 0;

  cout << "Ingrese el numero de filas: " << endl;
  cin >> filas;
  cout << "Ingrese el numero de columnas:" << endl;
  cin >> columnas;
  cout << "Ingrese el numero de generaciones" << endl;
  cin >> generaciones;

  ifstream lector("conway.txt");
  if (!lector) {
    cout << "fallo al leer el archivo" << endl;
  }

  lector.seekg(0);

  // En caso de querer recibir datos por archivo txt
  /*lector >> filas >> columnas;
  lector >> generaciones;*/

  int cantidadGeneraciones = generaciones;
  int matriz[filas][columnas];
  int matrizParalela[filas][columnas];
  int totalVivas[cantidadGeneraciones];

  /*
 En caso de querer que se ingresen los datos por consola, verifica que el tamaño
 ingresado concuerde con la generacion inicial en el txt

  int nElementos = 0;
  int aux;
  while (lector >> aux) {
    nelementos++;
  }

  if (nElementos != filas * columnas) {
    cout << "El archivo no tiene el número correcto de elementos" << endl;
    return 1;
  }*/

  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      lector >> matriz[i][j];
      matrizParalela[i][j] = matriz[i][j];
    }
  }
  lector.close();

  cout << endl << "matriz inicial" << endl;
  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      if (matriz[i][j] == 1) {
        cout << matriz[i][j] << " ";
      } else {
        cout << matriz[i][j] << " ";
      }
    }
    cout << endl;
  }
  cout << endl << endl << endl;

  ofstream salida("conwaysalida.txt");
  if (salida.is_open()) {

    do {

      int contadorCelulas = 0;

      for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {

          int evaluar = matriz[i][j];
          // Evaluar toma el valor de la posicion para saber si es viva o muerta

          // Contador de celulas vivas vecinas para aplicar las leyes
          int vecinosVivos = 0;
          // Iniciamos la busqueda adyacente en el punto evaluar
          for (int k = i - 1; k <= i + 1; k++) {
            for (int l = j - 1; l <= j + 1; l++) {
              if (k >= 0 && k < filas && l >= 0 && l < columnas) {
                // En caso de que encuentre celulas vivas adacentes, y que no se
                // cuente así misma
                if (!(k == i && l == j) && matriz[k][l] == 1) {
                  vecinosVivos++;
                }
              }
            }
          }
          // Por si una muerta tiene 3 vecinos vivos se convierte en una viva
          if (evaluar == 0) {
            if (vecinosVivos == 3) {
              matrizParalela[i][j] = 1;
            }
          }
          // Por si una viva tiene mas de 3 vecinos vivos o menos de 2 vecinos
          // vivos se convierte en una muerta
          else if (evaluar == 1) {
            if (vecinosVivos <= 1 || vecinosVivos >= 4) {
              matrizParalela[i][j] = 0;
            }
            // acaban cambios de la generacion
          }
        }
      }
      muestraGeneracion++;

      // Contamos las celulas vivas por generacion, recorremos la matriz que
      // tiene guardados los cambios por generacion
      for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
          // Evaluamos que este en la generacion 1 o más
          if (muestraGeneracion >= 1) {
            if (matrizParalela[i][j] == 1) {
              contadorCelulas++;
            }
          }
        }
      }

      cout << "generacion numero " << muestraGeneracion << endl;
      // Guardamos en el archivo txt
      salida << "generacion numero " << muestraGeneracion << endl;

      for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
          if (matrizParalela[i][j] == 1) {
            cout << matrizParalela[i][j] << " ";
            salida << matrizParalela[i][j] << " ";
          } else {
            cout << matrizParalela[i][j] << " ";
            salida << matrizParalela[i][j] << " ";
          }
          // Aca debemos igualar la matriz inicial a la resultante para ahora
          // generar cambios para la siguiente generacion en la resultante
          matriz[i][j] = matrizParalela[i][j];
        }
        cout << endl;
        salida << endl;
      }
      cout << endl;
      salida << endl << endl;

      // Aca guarda la cantidad de celulas vivas de cada generacion
      if (muestraGeneracion >= 1) {
        totalVivas[indice] = contadorCelulas;
        indice++;
      }
      // Restamos para que el ciclo finalice al completar la cantidad solicitada
      // de generaciones
      generaciones--;

    } while (generaciones > 0);

    // Guardamos en el archivo de salida las cantidades de celulas vivas de cada
    // generacion

    salida << endl;
    salida << "número total de celulas vivas en cada generación: " << endl;

    for (int i = 0; i < cantidadGeneraciones; i++) {
      salida << "generación " << i + 1 << ": " << totalVivas[i] << endl;
    }
  }
  // Mostramos las estadisticas por generacion al terminar todo el proceso y
  // cerramos ;)
  salida.close();
}
