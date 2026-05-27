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
  int izquierda;
  int derecha;
  int centro;
posicion = 0;
  do{
    cout << "Número de elementos (máx. " << 100 << "): ";
    cin >> componentes;
  }while(componentes < 1 || componentes > 100);

  do{
  	cout << "Introduce el elemento " << contador + 1 << " :\n";
  	cin >> vector [contador];
  	contador = contador + 1;}
  	while (contador < componentes);

  cout << "Introduzca valor a buscar: ";
  cin >> buscado;
  izquierda = 0;
  derecha = componentes-1;
  centro = (izquierda+derecha)/2;

  while ((izquierda<=derecha) && (vector[centro]!=buscado)) {
    if (buscado < vector[centro])
      derecha = centro-1;
    else
      izquierda = centro+1;
    centro = (izquierda+derecha)/2;
  }

  if (izquierda>derecha)
    cout << "No está en el vector" << endl;
  else{
  do{
  	if (vector[centro] == vector[posicion]){
    cout << "El valor " << buscado << " está en la posición "  << posicion << "\n";
     posicion = posicion + 1;}
	else posicion = posicion + 1;}
	while (posicion < componentes);}
	
	system ("PAUSE");
	return 0;
     }
     
