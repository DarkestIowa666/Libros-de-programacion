/*Escriba un programa que reciba tres enteros del teclado e imprima la suma, promedio, producto, menor y mayor de
esos números. El diálogo de la pantalla debe aparecer de la siguiente manera:*/

//1 2 3: 3 mayor, 1 menor--
//1 3 2: 3 mayor, 1 menor--
//2 1 3: 3 mayor, 1 menor--
//2 3 1: 3 mayor, 1 menor--
//3 1 2: 3 mayor, 1 menor--
//3 2 1: 3 mayor, 1 menor--

#include<iostream>
#include<conio.h>
using namespace std;
int main(){
	int numero1,numero2,numero3;
	cout<<"Escriba tres numeros enteros: ";
	cin>>numero1>>numero2>>numero3;
	cout<<"La suma de los tres numeros es: "<<numero1+numero2+numero3<<endl;
	cout<<"El promedio es: "<<(numero1+numero2+numero3)/3<<endl;
	cout<<"El producto es: "<<numero1*numero2*numero3<<endl;
	if((numero1<=numero2)&&(numero2<=numero3)){
		cout<<"El mayor es: "<<numero3<<endl;
		cout<<"El menor es: "<<numero1<<endl;
	}
	else if((numero1<=numero2)&&(numero2>=numero3)){
		cout<<"El mayor es: "<<numero2<<endl;
		cout<<"El menor es: "<<numero1<<endl;
	}
	else if((numero1>=numero2)&&(numero2<=numero3)){
		cout<<"El mayor es: "<<numero3<<endl;
		cout<<"El menor es: "<<numero2<<endl;
	}
	else if((numero1<=numero2)&&(numero2>=numero3)){ //2 3 1
		cout<<"El mayor es: "<<numero2<<endl;
		cout<<"El menor es: "<<numero3<<endl;
	}
	else if((numero1>=numero2)&&(numero2<=numero3)){ // 3 1 2
		cout<<"El mayor es: "<<numero1<<endl;
		cout<<"El menor es: "<<numero2<<endl;
	}
	else{
		cout<<"El mayor es: "<<numero1<<endl;
		cout<<"El menor es: "<<numero3<<endl;
	}
	getch();
	return 0;	
}	
