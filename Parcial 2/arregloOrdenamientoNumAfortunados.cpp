#include <iostream>

using namespace std;

void eliminarElemento (int arreglo [], int n, int elementoEliminar);

void calcularNumerosAfortunados (int n){
    if (n != 0){
    
        int arreglo [100];
        int nCopia = n;
      
        for (int i = 0; i < n; i++){
            arreglo[i] = i + 1;
        }
        int m = 2;
        
        while (m < n){
            for (int i = 0; i < n; i = i + m - 1){//estos serian los numeros que se quieren eliminar
                eliminarElemento(arreglo, n, arreglo[i]);
                n--;
            }
            m++;
        }
        
        for (int i = 0; i < n; i++){
            for (int j = i; j < n; j++){
                if (arreglo[j] > arreglo[i]){//Invertimos los numeros para que salgan de mayor a menor
                    
                    int aux = arreglo[i];
                    arreglo[i] = arreglo[j];
                    arreglo[j] = aux;
                }
            }
        }
        
        cout << nCopia <<": ";
    
        for (int i = 0; i < n; i++){
            cout << arreglo[i] << " ";
        }
        cout << endl;
    }
}

void eliminarElemento (int arreglo [], int n, int elementoEliminar){
    for (int i = 0; i < n; i++){
        if (arreglo[i] == elementoEliminar){
            int pos = i;
            
            for (int j = pos; j < n; j++){//se hacen las asignaciones de los elementos
                arreglo[j] = arreglo[j+1];
            }
        }
    }
}

int main(){
   
    int n = 1;
    
    while (n != 0){
        cin >> n;
        calcularNumerosAfortunados(n);
    }
    return 0;
}
