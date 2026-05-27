#include <iostream>
using namespace std; 
//Este programa sirve para contar números pares e impares hasta escribir 0
int main()
{
	setlocale(LC_ALL,"spanish");
	int numero;
	int contador_impares;
	int contador_pares;
	contador_impares=0;
	contador_pares=-1;
	do
	{cout << "Introduce un número\n";
	cin >> numero;
	if (numero%2==0)
	contador_pares=contador_pares+1;
		else
		contador_impares=contador_impares+1;}
	while (numero!=0);
	
	cout << "Se ha contabilizado: \n" << contador_pares << " números pares y " << contador_impares << " números impares\n";
	system ("PAUSE");
	return 0;
}
