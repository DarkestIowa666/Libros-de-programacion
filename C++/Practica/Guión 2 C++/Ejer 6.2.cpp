#include <iostream>
using namespace std;
//Este programa sirve para que dado un número elegido por el usuario se muestren x filas de asteriscos con x-i astericos siendo i la fila en la que te encuentres.
int main(){
	setlocale(LC_ALL,"spanish");
	int filas;
	int contador_filas;
	int contador_asteriscos;
	contador_filas = 0;
	cout << "Introduce un número entero de filas que quieras que sea vean de asteriscos \ncon n cantidad de ellos menos i siendo la i el numero de fila\n";
	cin >> filas;
	if (filas <= 1)
	cout << "";
	else{
	do{
	contador_filas = contador_filas + 1;
	contador_asteriscos = filas - contador_filas;
	do{
	contador_asteriscos = contador_asteriscos - 1;
	cout << "*";}
	while(contador_asteriscos > 0);
	cout << "\n";}
	while(contador_filas < filas - 1);}
	cout << "\n";
	
	system("PAUSE");
	return 0;
	
}
