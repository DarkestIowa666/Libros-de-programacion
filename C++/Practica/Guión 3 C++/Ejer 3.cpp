#include <iostream>
using namespace std;
//Este programa sirve para invertir los elementos de un vector de enteros
int main(){
  setlocale(LC_ALL,"spanish");
  int TAM;
  int TAM2;
  int V[100];
  int contador;
  int contador2;
  int aux;
  contador;
  contador = 0;
  cout << "Voy a invertirte los elementos de un vector de tu elección\n";
  do{
    cout << "Introduce cuantas componentes deseas que tenga el vector entre (1 y 100): ";
    cin >> TAM;}
	while(TAM < 1 || TAM > 100);
	TAM2 = TAM;
  cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros\n\n";
  do{
  	cout << "Introduce la componente " << contador << " :\n";
  	cin >> V[contador];
  	contador = contador + 1;}
  	while (contador < TAM);
  	contador = 0;
  do{
  	aux = V[contador];
  	V[contador] = V[TAM2-1];
  	V[TAM2-1] = aux;
  	contador = contador + 1;
  	TAM2 = TAM2 - 1;}
  	while(TAM2-1 >= contador);
  	contador = 0;
  	
  	cout << "El nuevo vector invertido es: \n";
  	do{
	cout << "En la componente " << contador << " vale: " << V[contador] << "\n";
	contador = contador + 1;}
	while (contador < TAM);
  	
  	system ("PAUSE");
  	return 0;
  	
  	
  }
