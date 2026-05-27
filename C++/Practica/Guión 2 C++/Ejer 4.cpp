#include <iostream>
using namespace std;
//este programa sirve para identificar si un número es primo o no.
int main(){
	setlocale(LC_ALL,"spanish");
	int numero;
	int i;
	int divisores;
	divisores = 0;
	i = 1;
	cout << "Introduce un número y yo te diré si es primo.\n";
	cin >> numero;
	do{
	if (numero%i == 0)
	divisores = divisores + 1;
	i = i + 1;}
	while (i <= numero);

	if (divisores == 2)
	cout << "el numero es primo\n";
	else 
	cout << "el numero no es primo\n";

	system ("PAUSE");
}
