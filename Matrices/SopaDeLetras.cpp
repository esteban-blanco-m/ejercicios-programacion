// punto 5

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>

using namespace std;

//  generamos la sopa de letras aleatoria, para que el usuario no deba meter
//  letra por letra por letra, sino que si ve una palabra random en la sopa de
//  letras y quiere verificar que si esta pues la escribe
void generarSopaDeLetras(char *&sopa, int filas, int columnas) {
  // calcular el tamaño total del arreglo dinamico porque si no al moemnto de
  // llamar la función al main, el programa no compila ya que el arreglo seria
  // estatico y el tamaño de la sopa de lettras no la definiría el usuario
  int tamanoTotal = filas * columnas;

  sopa = new char[tamanoTotal]; // asignamos memoria para la sopa de letras
  // generar la sopa con mayusculas y minusculas
  for (int i = 0; i < tamanoTotal; i++) {
    char letra = 'A' + rand() % 26;
    if (rand() % 2 == 0) {
      letra = tolower(letra);
    }
    sopa[i] = letra;
  }
}

void imprimirSopaDeLetras(char *sopa, int filas, int columnas) {
  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      cout << sopa[i * columnas + j] << " ";
    }
    cout << endl;
  }
}

// buscar una palabra en la sopa de letras
bool buscarPalabra(char *sopa, int filas, int columnas, const string &palabra,
                   int fila, int columna, int dirFila, int dirColumna) {
  int longitud = palabra.length();

  // verificamos si la palabra cabe en la dirección especificada
  if (fila + (longitud - 1) * dirFila >= filas ||
      columna + (longitud - 1) * dirColumna >= columnas ||
      fila + (longitud - 1) * dirFila < 0 ||
      columna + (longitud - 1) * dirColumna < 0) {
    return false;
  }

  // verificamos si la palabra coincide en la dirección especificada
  for (int i = 0; i < longitud; i++) {
    if (sopa[(fila + i * dirFila) * columnas + columna + i * dirColumna] !=
        palabra[i]) {
      return false;
    }
  }
  return true;
}

int main() {
  srand(time(NULL)); // para que no se repita la sopa de letras

  cout << "===SUPER MEGA HIPER MAGNIFICA SOPA DE LETRAS===" << endl << endl;
  int filas, columnas;
  cout << "Ingrese el número de filas de la sopa de letras: ";
  cin >> filas;
  cout << "Ingrese el número de columnas de la sopa de letras: ";
  cin >> columnas;

  // declaramos la sopa de letras como un arreglo dinámico
  char *sopa = NULL; // inicializamos el puntero a NULL o sea 0

  generarSopaDeLetras(sopa, filas, columnas);

  cout << "Sopa de letras generada:" << endl;
  imprimirSopaDeLetras(sopa, filas, columnas);

  string palabra;
  cout << "Ingrese la palabra a buscar en la sopa de letras: ";
  cin >> palabra;

  // ahora buscamos la palabra con la funcion y condiconandola para que pueda
  // buscarla en todas las direcciones como los movimientos de la reina del
  // ajedrez
  bool encontrada = false;
  for (int fila = 0; fila < filas; fila++) {
    for (int columna = 0; columna < columnas; columna++) {
      for (int dirFila = -1; dirFila <= 1; dirFila++) {
        for (int dirColumna = -1; dirColumna <= 1; dirColumna++) {
          if (dirFila != 0 || dirColumna != 0) {
            if (buscarPalabra(sopa, filas, columnas, palabra, fila, columna,
                              dirFila, dirColumna)) {
              // cada condicón se explica en la dirección que busca con su
              // respectiva salida
              cout << "La palabra '" << palabra
                   << "' se encontró en la posición (" << fila + 1 << ", "
                   << columna + 1 << ") en la dirección ";
              if (dirFila == -1 && dirColumna == -1) {
                cout << "diagonal superior izquierda";
              } else if (dirFila == -1 && dirColumna == 0) {
                cout << "arriba";
              } else if (dirFila == -1 && dirColumna == 1) {
                cout << "diagonal superior derecha";
              } else if (dirFila == 0 && dirColumna == -1) {
                cout << "izquierda";
              } else if (dirFila == 0 && dirColumna == 1) {
                cout << "derecha";
              } else if (dirFila == 1 && dirColumna == -1) {
                cout << "diagonal inferior izquierda";
              } else if (dirFila == 1 && dirColumna == 0) {
                cout << "abajo";
              } else if (dirFila == 1 && dirColumna == 1) {
                cout << "diagonal inferior derecha";
              }
              cout << endl;
              encontrada = true;
            }
          }
        }
      }
    }
  }

  // dado el caso que la palabra no se encuentre en la sopa de letras
  if (!encontrada) {
    cout << "La palabra [" << palabra
         << "] no se encontró en la sopa de letras." << endl;
  }

  return 0;
}