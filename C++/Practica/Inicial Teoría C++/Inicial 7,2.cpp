#include <iostream>
using namespace std;
/*este programa sirve para escribir "x" filas de "****" post-test nótese como en el caso de 
no querer mostrar ninguna fila no podemos*/

int main()
{
	setlocale(LC_ALL,"spanish");
	int contador;
	int x;
	contador=0;
	
	cout << "Introduce el número de filas de \"****\" que quieres que se muestren\n";
	cin >> x;
	
	do
	{cout << "****\n";
	contador=contador+1;}
	while (contador<x);
	
	system("PAUSE");
	return 0;
}
