/*Escriba un programa que reciba como entrada un número entero de cinco dígitos, que separe ese número en sus dígitos
individuales y los imprima, cada uno separado de los demás por tres espacios. [Sugerencia: use los operadores de división entera
y módulo.]*/

//numero/100 -- 12345--12,345


#include<iostream>
#include<conio.h>
using namespace std;
int main(){
	int n;
	cout<<"Escriba un numero de 5 digitos: ";
	cin>>n;
	
	int y = 0; //unidad
	int z = 0; //decena
	int x = 0; //centena
	int a = 0; //unidad de millar
	int b = 0; //decena de millar

	y = n - n  / 10 * 10;
	z = (n - n / 100 * 100) / 10;
	x = (n - n / 1000 * 1000) / 100;
	a = (n - n /10000*10000)/1000;
	b = (n - n /100000*100000)/10000;
	
	cout<<b<<"   "<<a<<"   "<<x<<"   "<<z<<"   "<<y;

	getch();
	return 0;
}
