/*Escriba un programa que lea dos enteros, determine si el primero es un múltiplo del segundo e imprima el resultado.
[Sugerencia: use el operador de módulo.]*/
#include<iostream>
#include<conio.h>
using namespace std;
int main(){
	int numero1,numero2;
	cout<<"Escriba 2 numeros: ";
	cin>>numero1>>numero2;
	if(numero1%numero2==0){
		cout<<"El "<<numero1<<" es multiplo de "<<numero2;
	}
	else{
		cout<<"El " <<numero1<<" no es multiplo de "<<numero2;
	}
	
	getch();
	return 0;
}
