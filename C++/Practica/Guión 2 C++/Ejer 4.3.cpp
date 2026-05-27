#include <iostream>
using namespace std;
//este programa sirve para identificar si un número es primo o no tantas veces como quieras
int main(){
	setlocale(LC_ALL,"spanish");
	int numero;
	int i;
	int divisores;
	
	do{
	divisores = 0;
	i = 1;
	cout << "Introduce un número entero y yo te diré si es primo. Usa \"0\" para cerrar el \nprograma.\n";
	cin >> numero;
	do{
	if (numero%i == 0)
	divisores = divisores + 1;
	i = i + 1;}
	while (i <= numero);
	if (divisores == 2) 
	cout << "el numero es primo\n";
	else {
	if (numero != 0) 
	cout << "el numero no es primo\n";
	else 
	cout << "el programa va a cerrarse\n";}}
	while (numero != 0);

	

	system ("PAUSE");
}
