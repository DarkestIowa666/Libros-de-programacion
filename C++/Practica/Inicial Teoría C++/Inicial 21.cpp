#include <iostream>
using namespace std;
//este programa sirve para ordenar los elementos de un vector por el método de insercción.
int main(){
	setlocale(LC_ALL,"spanish");
	float vector[100];
	int componentes;
	int contador;
	int contador2;
	contador = 0;
	int aux;
	int posicion;
	do{
	cout << "Introduce cuantas componentes deseas que tenga el vector\n";
	cin >> componentes;}
	while ((componentes < 1) || (componentes > 100));
	
	do{
	cout << "Introduce la componente " << contador << "\n";
	cin >> vector[contador];
	contador = contador + 1;}
	while (contador < componentes);
	contador = 0;
	contador2 = 1;
	do{
	do{
	if (vector[contador2] < vector[contador]){
	aux = vector[contador2];
	vector[contador2] = vector[contador];
	vector[contador] = aux;}
	contador = contador + 1;}
	while (contador < contador2);
	contador = 0;
	contador2 = contador2 + 1;}
	while (contador < contador2);
	contador = 0;
	cout << "El vector ordenado sería :" << "\n";
	do{
	cout << "La componente " << contador << " vale: " << vector[contador] << "\n"; 
	contador = contador + 1;}
	while (contador < componentes);
	system ("PAUSE");
	return 0;
}
