#include <iostream>
#include <cmath>
using namespace std;
/*Programa que sirve para ir dando valores y: si son impares mostrarlos y si son pares almacenarlos
para finalmente mostrarlos al final del programa, el cual finalizará mediante un valor centinela*/
int main()
{
	setlocale(LC_ALL,"spanish");
	float numero;
	int redondeado;
	float suma;
	float contador;
	suma = 0;
	contador = 0;
	do{
	cout << "Introduce un número: si es impar se mostrará, si es par se almacenará\nen la memoria para ";
	cout << "realizar al final del programa la media de todos los pares.\nSi introduces un número con decimales, ";
	cout << "se redondeará al entero más cercano.\nSi es 0 el programa finalizará\n";
	cin >> numero;
	numero = round(numero);
	redondeado = numero;
	if (redondeado%2 == 1)
	cout << "El número introducido fue el: " << redondeado << "\n";
		else{	
		suma = suma + numero;
		contador = contador + 1;
		}
    }
	while (numero!=0);
	
	cout << "La media aritmética de los números pares es: " << (suma/(contador-1)) << "\n";
	system("PAUSE");
	return 0;	
	
}
