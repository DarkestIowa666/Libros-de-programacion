#include <iostream>
using namespace std;
int main(){
  setlocale(LC_ALL,"spanish");
  int componentes;
  double vector[100];
  double buscado;
  int contador;
  int posicion;
  int encontrado;

  do{
    cout << "Número de elementos (máx. " << 100 << "): ";
    cin >> componentes;
  }while(componentes < 1 || componentes > 100);

  do{
  	cout << "Introduce el elemento " << contador  << " :\n";
  	cin >> vector [contador];
  	contador = contador + 1;}
  	while (contador < componentes);

  cout << "Introduzca valor a buscar: ";
  cin >> buscado;

  contador = 0;
  encontrado = 0;
  
  while (contador < componentes) {
    if (vector[contador] == buscado){
    posicion = contador;
    cout << "Encontrado en la posición " << posicion << "\n";
    encontrado = encontrado + 1;
    contador = contador + 1;
    }
    else
      contador = contador + 1;}

  if (encontrado == 0)
  cout << "No encontrado" << endl;
    
    system("PAUSE");
    return 0;
}

