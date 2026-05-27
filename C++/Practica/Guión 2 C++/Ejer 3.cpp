#include <iostream>
using namespace std;
//este programa sirve para mostrar la tabla de multiplicar de los números a tu elección. 
//cuando se introduzca 0 el programa finalizará.
int main(){
	setlocale(LC_ALL,"spanish");
	int numero;
	
	do{
		cout << "Introduce un número para conocer su tabla de multiplicar,\nsi introduces 0 el programa finalizará.\n";
		cin >> numero;
		
		cout << numero << " x 1 = " << numero << "\n";
		cout << numero << " x 2 = " << numero*2 << "\n";
		cout << numero << " x 3 = " << numero*3 << "\n";
		cout << numero << " x 4 = " << numero*4 << "\n";
		cout << numero << " x 5 = " << numero*5 << "\n";
		cout << numero << " x 6 = " << numero*6 << "\n";
		cout << numero << " x 7 = " << numero*7 << "\n";
		cout << numero << " x 8 = " << numero*8 << "\n";
		cout << numero << " x 9 = " << numero*9 << "\n";
		cout << numero << " x 10 = " << numero*10 << "\n";
	}
		while (numero != 0);
	
	system("PAUSE");
	return 0;	 
}

