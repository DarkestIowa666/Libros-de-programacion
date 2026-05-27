/*Escriba un programa que lea un entero y que determine e imprima si es impar o par. [Sugerencia: use el operador módulo.
Un número par es un múltiplo de dos. Cualquier múltiplo de dos deja un residuo de cero cuando se divide entre dos.]*/

#include<iostream>
#include<conio.h>
using namespace std;
int main(){
	int numero;
	cout<<"Escriba un numero: ";
	cin>>numero;
	if(numero%2==0){
		cout<<"El numero es par";
	}
	else{
		cout<<"El numero es impar";
	}
	getch();
	return 0;
}
