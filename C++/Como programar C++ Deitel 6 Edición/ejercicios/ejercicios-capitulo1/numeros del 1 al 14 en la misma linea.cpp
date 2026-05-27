/*/Escriba un programa que imprima los números del 1 al 4 en la misma línea, con cada par de números adyacentes
separado por un espacio. Haga esto de varias formas:
a) Utilizando una instrucción con un operador de inserción de f lujo.
b) Utilizando una instrucción con cuatro operadores de inserción de f lujo.
c) Utilizando cuatro instrucciones.*/
#include<iostream>
#include<conio.h>
using namespace std; 
int main(){
	int i;
	for(i=0; i<14;i++){
		cout<<i+1<<" ";
	}
	getch();
	return 0;
}
