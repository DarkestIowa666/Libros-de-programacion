/*Escriba un programa que pida al usuario que escriba dos números, que obtenga los números del usuario e imprima la
suma, producto, diferencia y cociente de los números.*/
#include<iostream>
using namespace std; 
int main(){
	int a,b;
	float div;
	cout<<"Escriba 2 numeros: ";
	cin>>a>>b;
	cout<<"La suma es: "<<a+b<<endl;
	if(a>b){
		cout<<"La diferencia es: "<<a-b<<endl;
		div=a/b;
	}
	else{
		cout<<"La diferencia es: "<<b-a<<endl;
		div=b/a;
	}
	
	cout<<"El producto es: "<<a*b<<endl;
	cout<<"El cociente es: "<<div;
	return 0;
}
