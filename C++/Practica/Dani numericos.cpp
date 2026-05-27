/*2 5 5 4 8                                     7 7 7 4 7
    3 2 2 6              5 7 7 0 9 2              0 7 7 0       4 1 1 8 8 5 2
      9 3 3											7 0 0       7 4 4 4 1 1
        4 9                                           3 7
          5                                             4      */                                           

#include<iostream>
using namespace std;
int main (){
	setlocale(LC_ALL,"spanish");
	int y[500000];
	int i;
	int j;
	int numero;
	int tam;
	int rep;
	
	cout << "Hola Danielo, Bienvenido al programa desarrollador de números\n";
	do{
	do{
	cout << "Introduce un número para desarrollar (natural de dos cifras): ";
	cin >> numero;
	if ((numero < 0) || (numero > 99))
	cout << "Número no válido";}
	while ((numero < 0) || (numero > 99));
	do{
	cout << "Ahora introduce un número de desarrollos: ";
	cin >> tam;}
	while(tam < 1);
	y[0] = numero%10;
	y[1] = (numero - y[0])/10;
	if (tam == 1){
	if (y[1] > y[0])
	y[0] = y[0] - y[1] + 10;
	else
	y[0] = y[0] - y[1];
	}
	if (tam >= 3){
	i = 0;
	j = 3;
	do{
	y[j-1] = y[j-3];
	do{
	y[i] = y[i] + y[i+1];
	if (y[i] > 9)
	y[i] = y[i] - 10;
	i = i + 1;}
	while (i < j-2);
	y[j-2] = y[j-3];
	i = 0;
	j = j + 1;}
	while (j <= tam);
	}
	if (tam == 2)
	cout << "El resultado es: " << y[1] << "" << y[0];
	if (tam == 1)
	cout << "El resultado es: " << y[0];
	else{
	j = j - 1;
	cout << "El resultado es: ";
	do{
	cout << y[j-1];
	j = j - 1;}
	while (j > 0);}
	cout << "\n";
  	cout << "Introduce 0 si quieres cerrar el programa y otro número\nsi quieres repetir la operación: ";
  	cin >> rep;}
  	while (rep != 0);}
	
	

