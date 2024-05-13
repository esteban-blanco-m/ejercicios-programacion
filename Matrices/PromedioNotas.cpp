// punto 3

#include <iostream>
#include <string>

using namespace std;

// calcular el promedio de un arreglo
float calcularPromedio(float notas[], int numNotas) {
  float suma = 0;
  for (int i = 0; i < numNotas; ++i) {
    suma += notas[i];
  }
  return suma / numNotas;
}

// clasificar el promedio en categorías
string clasificarPromedio(float promedio) {
  if (promedio < 3.0) {
    return "Bajo";
  } else if (promedio < 4.0 && promedio >= 3.0) {
    return "Medio";
  } else {
    return "Alto";
  }
}

int main() {

  cout << "=== CALCULADORA DE PROMEDIOS DE ESTUDIANTES ===" << endl << endl;

  int numEstudiantes, numMaterias, numNotas;

  cout << "Ingrese la cantidad de estudiantes: ";
  cin >> numEstudiantes;

  string nombresEstudiantes[numEstudiantes];
  for (int i = 0; i < numEstudiantes; i++) {
    cout << "Ingrese el nombre del estudiante " << i + 1 << ": ";
    cin >> nombresEstudiantes[i];
  }

  cout << "Ingrese la cantidad de materias: ";
  cin >> numMaterias;

  string nombresMaterias[numMaterias];
  for (int i = 0; i < numMaterias; i++) {
    cout << "Ingrese el nombre de la materia " << i + 1 << ": ";
    cin >> nombresMaterias[i];
  }

  cout << "Ingrese la cantidad de notas para de las materias: ";
  cin >> numNotas;
  cout << endl;

  float notas[numEstudiantes][numMaterias][numNotas];
  float promediosEstudiantes[numEstudiantes] = {0};

  // ingresar califiaciones
  for (int i = 0; i < numEstudiantes; i++) {
    for (int j = 0; j < numMaterias; j++) {
      // ingresar las notas del estudiante i en la materia j con el numero de
      // calificaciones
      cout << "Ingrese notas del estudiante [" << nombresEstudiantes[i]
           << "] de la materia [" << nombresMaterias[j] << "]: \n";
      for (int k = 0; k < numNotas; k++) {
        cout << "NOTA (" << k + 1 << "): ";
        cin >> notas[i][j][k];
      }
      // calcular promedio total del estudiante
      float promedio = calcularPromedio(notas[i][j], numNotas);
      promediosEstudiantes[i] += promedio;
    }
    // calcular promedio total del estudiante
    promediosEstudiantes[i] /= numMaterias;
    cout << endl;
  }

  // clasificar promedios
  for (int i = 0; i < numEstudiantes; i++) {
    cout << "Estudiante " << nombresEstudiantes[i] << endl;
    for (int j = 0; j < numMaterias; j++) {
      cout << "\tMateria " << nombresMaterias[j] << endl;
      for (int k = 0; k < numNotas; k++) {
        cout << "\t"
             << "|" << notas[i][j][k] << "|";
      }
      cout << endl;
    }
    cout << endl;
  }

  // calcular promedio por materia
  cout << "Promedio por materia:" << endl;
  for (int j = 0; j < numMaterias; j++) {
    float promedioMateria = 0;
    for (int i = 0; i < numEstudiantes; i++) {
      float suma = 0;
      for (int k = 0; k < numNotas; k++) {
        suma += notas[i][j][k];
      }
      promedioMateria += suma / numNotas;
    }
    promedioMateria /= numEstudiantes;
    cout << "Materia: " << nombresMaterias[j] << ": " << promedioMateria
         << endl;
  }
  cout << endl;

  // ordenar promedios por burbuja
  cout << "¿Cómo desea ordenar los promedios de los estudiantes? (1: "
          "Ascendente, 2: Descendente): ";
  int opcion;
  cin >> opcion;

  // implementación del ordenamiento
  for (int i = 0; i < numEstudiantes - 1; i++) {
    for (int j = 0; j < numEstudiantes - i - 1; j++) {
      if ((opcion == 1 &&
           promediosEstudiantes[j] > promediosEstudiantes[j + 1]) ||
          (opcion == 2 &&
           promediosEstudiantes[j] < promediosEstudiantes[j + 1])) {
        // intercambiar promedios y nombres de estudiantes
        float tempPromedio = promediosEstudiantes[j];
        promediosEstudiantes[j] = promediosEstudiantes[j + 1];
        promediosEstudiantes[j + 1] = tempPromedio;
        // intercambiar nombres de estudiantes
        string tempNombre = nombresEstudiantes[j];
        nombresEstudiantes[j] = nombresEstudiantes[j + 1];
        nombresEstudiantes[j + 1] = tempNombre;
      }
    }
  }

  // mostrar promedios por materia
  cout << "--PROMEDIOS POR MATERIAS--" << endl;
  cout << "==========================" << endl;
  cout << "Materia\t\t| Promedio" << endl;
  cout << "==========================" << endl;
  for (int j = 0; j < numMaterias; j++) {
    float promedioMateria = 0;
    for (int i = 0; i < numEstudiantes; i++) {
      float suma = 0;
      for (int k = 0; k < numNotas; k++) {
        suma += notas[i][j][k];
      }
      promedioMateria += suma / numNotas;
    }
    promedioMateria /= numEstudiantes;
    cout << nombresMaterias[j] << ":\t| " << promedioMateria << endl;
  }
  cout << "==========================" << endl;
  cout << endl << endl;

  // clasificar y mostrar promedios de estudiantes
  cout << "Promedio total por estudiante y clasificación:" << endl;
  for (int i = 0; i < numEstudiantes; i++) {
    string categoria = clasificarPromedio(promediosEstudiantes[i]);
    cout << "Estudiante: " << nombresEstudiantes[i] << ": "
         << promediosEstudiantes[i] << " (" << categoria << ")" << endl;
  }
  cout << endl << endl;

  // mostrar promedios por estudiante en una tabla
  cout << "-PROMEDIOS POR ESTUDIANTE-" << endl;
  cout << "==========================" << endl;
  cout << "Estudiante\t| Promedio\t| Categoría" << endl;
  cout << "==========================" << endl;
  for (int i = 0; i < numEstudiantes; i++) {
    string categoria = clasificarPromedio(promediosEstudiantes[i]);
    cout << nombresEstudiantes[i] << "\t| " << promediosEstudiantes[i]
         << "\t\t| " << categoria << endl;
  }
  cout << "==========================" << endl;

  return 0;
}