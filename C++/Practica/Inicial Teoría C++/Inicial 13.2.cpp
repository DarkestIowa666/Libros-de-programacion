#include <iostream>
using namespace std;
/*Este programa sirve para que el usuario calcule la media de cierta cantidad de datos de los cuales
él podrá elegir el valor y además cuantos de estos datos quiere que haya (entre 1 y 100)*/
int main(){
	setlocale(LC_ALL,"spanish");
	float notas [100];
	float media;
	int util_notas;
	int contador;
	float suma;
	contador = 0;
	suma = 0;
	do{
	cout << "Introduce qué cantidad de datos posees para posteriormente hacer la media\n";
	cin >> util_notas;}
	while ((util_notas<1) || (util_notas>100));
	while (contador < util_notas){
	cout << "Introduce el dato " << contador+1 << "\n";
	cin >> notas [contador];
	suma = suma + notas [contador];
	contador = contador + 1;}
	media = suma/contador;
	cout << "la media es " << media << "\n";
	
	system ("PAUSE");
	return 0;
	}

