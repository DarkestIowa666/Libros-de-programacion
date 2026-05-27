#include <iostream>
using namespace std;
int main(){
	setlocale(LC_ALL,"spanish");
	int numero;
	int i;
	int divisores;
	divisores = 0;
	cout << "ingrese numero" << endl;
	cin >> numero;
	for (i = 1;i <= numero;i = i+1){
		if (numero%i == 0)
		divisores = divisores + 1;	
		}
		if (divisores == 2)
			cout << "El número es primo";
		else
			cout << "El número no es primo";
		
	return 0;	
}
