#include <iostream>

using namespace std;

int main(){
	
    long long int seed = 1;
    
    while(true){
    	
        seed = (seed * 1103515245 + 12345) % (1 << 31);
        int longitudArreglo = (seed % 10) + 1; // generamos la longitud de la lista de 1 a 10
        
        cout << "---Lista de n�meros aleatorios de longitud " << longitudArreglo << endl << endl;
        
        int arregloDesorden[longitudArreglo];
        
        for(int i = 0; i < longitudArreglo; i++){
            seed = (seed * 1103515245 + 12345) % (1 << 31);
            int longitudNum = (seed % 10) + 1; // generamos la longitud pseudoaleatoria del n�mero
            
            int num = 0;
           
            for (int j = 0; j < longitudNum; j++){
                seed = (seed * 1103515245 + 12345) % (1 << 31);
                num = num * 10 + ((seed % 10) + 1); // el n�mero aleatorio de cada n�mero
            }
            
            num %= 999; // el num esta entre 0 y 999
            num += 100; // toca limitar el tama�o del num a num de 3 cifras porque si quita esta y la anterior linea el programa se peta
            
            arregloDesorden[i] = num; // almacenamos los n�meros pseudoaleatorios
            cout << arregloDesorden[i] << " "; 
        }
        
        longitudArreglo = sizeof(arregloDesorden) / sizeof(arregloDesorden[0]);
        
        int valorMin = arregloDesorden[0];
        int valorMax = arregloDesorden[0];
        
        for(int i = 0; i < longitudArreglo; i++){
            if(arregloDesorden[i] < valorMin){
                valorMin = arregloDesorden[i];
            }
            if(arregloDesorden[i] > valorMax){
                valorMax = arregloDesorden[i];
            }
        }
        
   		int numCubetas = valorMax - valorMin + 1;
        int cubetas[numCubetas][longitudArreglo];
        int conteoCubeta[numCubetas] = {0}; 
        
        // se distribuyen los n�meros en las cubetas
        for(int i = 0; i < longitudArreglo; i++){
            int cubetaPosc = (arregloDesorden[i] - valorMin) * numCubetas / (valorMax - valorMin + 1);
            cubetas[cubetaPosc][conteoCubeta[cubetaPosc]] = arregloDesorden[i];
            conteoCubeta[cubetaPosc]++;
        }
        
        int indice = 0;
        for(int i = 0; i < numCubetas; i++){
            for(int j = 0; j < conteoCubeta[i]; j++){
                arregloDesorden[indice++] = cubetas[i][j];//aqu� se recoegen los n�meros de las cubetas y ordenarlos
            }
        }
     
        cout << endl << endl << "---Arreglo ordenado por ordenamiento de cubetas:" << endl << endl;
        for(int i = 0; i < longitudArreglo; i++){
            cout << arregloDesorden[i] << " ";
        }
        cout << endl;
        
        // pausa antes de generar la siguiente lista de n�meros
        cout << endl <<"Pulsa Enter para generar otra lista de n�meros aleatorios..." << endl;

        cin.get();
    }
    
    return 0;
}
