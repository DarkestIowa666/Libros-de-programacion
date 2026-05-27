/*Utilizando sólo las técnicas que aprendió en este capítulo, escriba un programa que calcule los cuadrados y cubos de los
números enteros del 0 al 10, y que imprima los valores resultantes en formato de tabla, como se muestra a continuación:*/

#include<iostream>
#include<conio.h>
using namespace std;
int main(){
	int i;
	for(i=0;i<11;i++){
		cout<<"\n"<<i;
		cout<<"\n\t"<<i*i;
		cout<<"\n\t\t"<<i*i*i;
	}
	getch();
	return 0;
}
