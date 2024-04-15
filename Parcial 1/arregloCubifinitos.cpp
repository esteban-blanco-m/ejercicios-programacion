#include <iostream>

using namespace std;

int suma(int n){
    int num = 0;
    int suma = 0;

    while(n > 0){
        num = n % 10;//suma de los numeros por separado elevados al cubo
        n = n / 10;
        suma += num* num * num;
    }
    return suma;
}

bool busqueda(int n, int valores[], int cant){
    for(int i = 1; i < cant; i++){
        if(n == valores[i]){//busca si n se repite en el arreglo
            return true;
        }
    }
    return false;
}

bool esCubifinito(int n, int valores[]){
    int cant = 0;
    valores[0] = n;
    
    cout << n << "-";

    while(n > 1 && !busqueda(n, valores, cant)){
        valores[cant] = suma(n);
        n = valores[cant]; //hallar si es cubifinito
        cant++;
        
        cout << n << "-";
    }
    if(n == 1)//si eso es igual a 1, va a ser cubifinito
        return true;
    else
        return false;
}

int main(){
	
    int n;
    int valores[100];

    do{
        cin >> n;
        
        if (n > 0){
            if(esCubifinito(n, valores))
                cout << "> Cubifinito" << endl;
            else
                cout << "> No es Cubifinito"<<endl;
        }

    }while(n > 0);
}
