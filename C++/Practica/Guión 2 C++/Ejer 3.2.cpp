#include <iostream>
using namespace std;
//este programa sirve para mostrar la tabla de multiplicar de los números a tu elección y hasta donde quieres que llegen 
//cuando se introduzca 0 el programa finalizará.
int main(){
	setlocale(LC_ALL,"spanish");
	int numero;
	int contador;
	int i;
	do{
	contador = 0;
	cout << "Introduce un número para conocer su tabla de multiplicar \ny luego hasta donde quieres que llege,\nsi introduces 0 el programa finalizará.\n";
    cin >> numero;
	cin >> i;
	do{
		
		cout << numero << " x " << contador << " = " << numero * contador << "\n";
		contador = contador + 1;
	}
		while (contador <= i);
	}	
		while (numero != 0);
		
	system("PAUSE");
	return 0;	 
}

