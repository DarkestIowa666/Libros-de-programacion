#include <iostream>
using namespace std;
//Este programa sirve para sumar tantos números como se quiera hasta que se introduzca "0" valor centinela.
int main ()
{
	setlocale(LC_ALL,"spanish");
	float numero;
	float resultado;
	resultado=0;
	
	do
	{cout << "Escribir un número para seguir añadiendo\n";
	cin >> numero;
	resultado=numero+resultado;
	cout << "El resultado es: " << resultado << "\n";}
	while (numero!=0);
	
	system ("PAUSE");
	return 0;
}
