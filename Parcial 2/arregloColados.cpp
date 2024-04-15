#include <iostream>

using namespace std;

void func(int casos){
  
  while (casos != 0){
    int c = 0;
    int n = 0;
    
    cout << endl << "Numero de las personas: " <<endl ;
    cin >> n;
    
    int pe[n];
    c = 0;
    int x;
    
    for(int i = 0; i < n; i++){
      do {
        cout << "Numero de la persona: ";
        cin >> x;

      }
	  while (x < 1 || x > 1000);
      pe[i] = x;
    }

    for (int m = 0; m < n - 1; m++){
      if (pe[m] > pe[m + 1]) {
        c++;
        cout << pe[m] << " ";
      }
    }
    cout << endl;
    cout << c;
    casos--;
  }
}

int main(){
	
  int casos = 0;
  
  cout << "Casos de prueba: ";
  cin >> casos;
  
  func(casos);
}
