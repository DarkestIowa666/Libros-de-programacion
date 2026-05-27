#include <iostream>
using namespace std;
/*Este programa sirve para que el usuario calcule la media de cierta cantidad de datos de los cuales
él podrá elegir el valor y finalizará con un valor centinela(con un máximo de introducción de datos de 100*/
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
	cout << "Introduce el dato " << contador+1 << " si introduces \"-1\" el programa calculará la media del resto\nde datos, o bien si introduces un máximo de 100 datos""\n";
	cin >> notas [contador];
	if (notas[contador] != -1)
	{
	suma = suma + notas [contador];
	contador = contador + 1;}
    }
	while ((notas [(contador)] != -1) && (contador < 100));
	if (contador == 0)
	cout << "No se han introducido datos para calcular la media\n";
	else {
	media = (suma/contador);
	cout << "la media es " << media << "\n";
	}
	
	system ("PAUSE");
	return 0;
	}

