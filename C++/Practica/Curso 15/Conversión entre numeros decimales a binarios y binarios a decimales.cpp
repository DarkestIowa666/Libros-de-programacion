#include <iostream>
using namespace std;
int mostrarbinario (int,int), a, b;
int mostrardecimal (int,int), c, d;
int conversion;

int main(){
	setlocale(LC_ALL,"spanish");
	do{
		cout << "Escribe 1 para convertir un numero a binario, escribe 2 para convertirlo a decimal\n";
		cin >> conversion;
		if (conversion == 1)
		mostrarbinario (a,b);
		else
		if (conversion == 2)
		mostrardecimal (c,d);
		else
		cout << "El valor introducido no se corresponde con lo requerido\n";
	}while((conversion != 1) && (conversion != 2));
	
}

mostrarbinario (int Fa, int Fb){
int num;
cout << "Introduce un numero en formato decimal";
cin >> num
do{
cout num%2
num = num/2
}	
}

mostrardecimal (int Fc,int Fd){

}
