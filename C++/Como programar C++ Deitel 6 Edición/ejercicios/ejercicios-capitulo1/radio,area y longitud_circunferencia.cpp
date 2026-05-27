/*Escriba un programa que lea el radio de un circulo como un numero entero y que imprima su diametro, circunferencia
y area. Use el valor constante 3.14159 para ƒÎ. Realice todos los calculos en instrucciones de salida. [Nota: en este capitulo solo
hemos visto constantes enteras y variables. En el capitulo 4 hablaremos sobre los numeros de punto f lotante; es decir, valores
que pueden tener puntos decimales.]*/
#include<iostream>
#include<conio.h>
using namespace std;
int main(){
	int radio,diametro,circunferencia,area;
	float pi;
	cout<<"Escriba el radio del circulo: ";
	cin>>radio;
	pi=3.14159;
	diametro=radio*2;
	circunferencia=2*pi*radio;
	area=pi*radio*radio;
	cout<<"\nEl diametro del circulo es: "<<diametro<<endl;
	cout<<"La longitud de la circunferencia es: "<<circunferencia<<endl;
	cout<<"El area del circulo es: "<<area<<endl;	
	getch();
	return 0;
}
