/*Escriba un programa que pida al usuario que escriba dos enteros, que obtenga los números del usuario e imprima el
número más grande, seguido de las palabras "es más grande". Si los números son iguales, imprima el mensaje "Estos números
son iguales."*/
#include<iostream>
#include<conio.h>
using namespace std; 
int main(){
	int numero1,numero2;
	cout<<"Escriba 2 numeros enteros: ";
	cin>>numero1>>numero2;
	if(numero1>numero2){
		cout<<numero1<<" Es mas grande"<<endl;
	}
	else if(numero2>numero1){
		cout<<numero2<<" Es mas grande"<<endl;
	}
	else{
		cout<<"Los numeros son iguales";
	}
	getch();
	return 0;
}
