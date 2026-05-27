#include <iostream>
using namespace std;
//este programa sirve para escribir "x" filas de "****" pre-test

int main()
{
	setlocale(LC_ALL,"spanish");
	int contador;
	int x;
	contador=0;
	
	cout << "Introduce el número de filas de \"****\" que quieres que se muestren\n";
	cin >> x;
	
	while (contador<x)
	{cout << "****\n";
	contador=contador+1;}
	
	system("PAUSE");
	return 0;
}
