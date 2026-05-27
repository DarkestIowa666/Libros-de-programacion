#include <iostream>
using namespace std;
//Este programa sirve para que dado un número elegido usuario se muestren x filas de asteriscos con x astericos.
int main(){
	setlocale(LC_ALL,"spanish");
	int filas;
	int contador_filas;
	int contador_asteriscos;
	contador_filas = 0;
	contador_asteriscos = 0;
	cout << "Introduce un número entero de filas que quieras que sea vean de asteriscos \ncon esa cantidad de ellos cada una\n";
	cin >> filas;
	if (filas <= 0)
	cout << "";
	else{
	do{
	contador_filas = contador_filas + 1;
	do{
	contador_asteriscos = contador_asteriscos + 1;
	cout << "*";}
	while(contador_asteriscos < contador_filas);
	contador_asteriscos = 0;
	cout << "\n";}
	while(contador_filas < filas);
	}
	system("PAUSE");
	return 0;
	
}
