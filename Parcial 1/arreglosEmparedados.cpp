#include <iostream>

using namespace std;

void emparedados(int cantidadCasos){
	
	int contador = 0;
	
	while(contador < cantidadCasos){
		
		int n;
		cin >> n;
		
		int arregloPan[n];
		int sumaTotal = 0;
		int valor = -1;
		
		for(int i = 0; i < n; i++){
			cin >> arregloPan[i];
			
		}
		
		for(int i = n - 1; i >= 0; i--){
            
           	sumaTotal += arregloPan[i];	
           	
			   
			   
			   
	}
	
	contador++;
}


int main(){
	
	int cantidadCasos;
	
	cin >> cantidadCasos;
	
	emparedados(cantidadCasos);
	
}



