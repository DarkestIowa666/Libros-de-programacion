#include <iostream>
using namespace std;
// Este programa sirve para escribir cierta cantidad de números primos 
int main ()
{
	setlocale (LC_ALL,"spanish");
	int contador;
	int cantidad;
	
	cout << "Escribe qué cantidad de números pares quieres que te muestre\n";
	cin >> cantidad;
	
	contador=0;
	while (contador<2*cantidad)
	{cout << contador << "\n";
	contador=contador+2;}
	
	system("PAUSE");
	return 0;
}
