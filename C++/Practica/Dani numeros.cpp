/*2 5 5 4 8
    3 2 2 6
      9 3 3
        4 9
          5*/

#include<iostream>
using namespace std;
int main (){
	setlocale(LC_ALL,"spanish");
	int y[500];
	int i;
	int j;
	int numero;
	int tam;
	
	
	cout << "Hola Danielo, Bienvenido al programa desarrollador de números\n";
	do{
	cout << "Introduce un número para desarrollar (natural de dos cifras): ";
	cin >> numero;
	if ((numero < 10) || (numero > 99))
	cout << "Número no válido";}
	while ((numero < 10) || (numero > 99));
	do{
	cout << "Ahora introduce un número de desarrollos";
	cin >> tam;}
	while(tam < 0);
	y[0] = numero%10;
	y[1] = (numero - y[0])/10;
	if (tam == 1)
	if (y[1] > y[0])
	y[0] = y[0] - y[1] + 10;
	else
	y[0] = y[0] - y[1];
	

}
