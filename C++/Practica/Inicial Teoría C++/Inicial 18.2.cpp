#include <iostream>
using namespace std;
int main(){
  setlocale(LC_ALL,"spanish");
  int componentes;
  double vector[100];
  double buscado;
  int contador;
  int posicion;
  bool encontrado;
  componentes = 0;
  posicion = 0;
  do{
  	cout << "Introduce el elemento: " << componentes + 1 << ", cuando lleges a 100 elementos o\nintroduzcas el 0.1 dejarás de añadir elementos:\n";
  	cin >> vector [componentes];
  	componentes = componentes + 1;}
  	while ((componentes < 100) && (vector [componentes - 1] != 0.1));
  	
  cout << "Introduzca valor a buscar: ";
  cin >> buscado;
  contador = 0; 
  encontrado = 0;
  while (contador < componentes) {
  	if (vector[contador] == buscado){
    cout << "Encontrado en la posición " << contador << "\n";
    contador = contador + 1;
	encontrado = encontrado + 1;}
	else 
	contador = contador + 1;}
	
    if (encontrado == 0)
    cout << "No encontrado" << "\n";
    
    system ("PAUSE");
    return 0;
}

