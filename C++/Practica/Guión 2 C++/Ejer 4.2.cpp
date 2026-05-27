#include <iostream>
using namespace std;
//este programa sirve para identificar si un número es primo o no.
int main(){
	setlocale(LC_ALL,"spanish");
	int numero;
	int numero2;
	int aux;
	int i;
	int divisores;
	divisores = 0;
	i = 1;
	cout << "Introduce dos números y yo te diré qué primos hay entre ellos.\n";
	cin >> numero;
	cin >> numero2;
	if (numero > numero2){
	aux = numero2;
	numero2 = numero;
	numero = aux;}
	do{
	do{
	if (numero % i == 0)
	divisores = divisores + 1;
	i = i + 1;}
	while (i <= numero);
	if (divisores == 2)
    cout << numero << " ";
	numero = numero + 1;
	i = 1;
	divisores = 0;}
	while (numero <= numero2);
}
	

