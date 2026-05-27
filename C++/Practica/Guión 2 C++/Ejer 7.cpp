#include <iostream>
using namespace std;
//Este programa sirve para imprimir pinos dibujados con asteriscos de un tamaño que el usuario elija.
int main(){
	setlocale(LC_ALL,"spanish");
	int ancho;
	int contador_espacio;
	int filas;
	int asteriscos;
	int contador_basespacio;
	int contador_2repeticiones;
	contador_2repeticiones = 0;
	
	filas = -1;
	do{
	cout << "elige un ancho para el pino, ha de ser impar >=3 <=79 (se eliminarán decimales) ";
	cin >> ancho;
	if ((ancho % 2 == 0) || (ancho < 3) || (ancho > 79))
	cout << "El número elegido no es válido\n";}
	while ((ancho % 2 == 0) || (ancho < 3) || (ancho > 79));
	do{
	asteriscos = 0;
	filas = filas + 2;
	contador_espacio = (ancho-filas) / 2;
	do{
	cout << " ";
	contador_espacio = contador_espacio - 1;}
	while (contador_espacio >= 0);
	do{
	cout << "*";
	asteriscos = asteriscos + 1;}
	while (asteriscos < filas);
	cout << "\n";}
	while (filas < ancho);
	do{
	contador_basespacio = 3;	
	do{	
	cout << " ";
	contador_basespacio = contador_basespacio + 2;}
	while (contador_basespacio <= ancho);
	cout << "***\n";
	contador_2repeticiones = contador_2repeticiones + 1;}
	while (contador_2repeticiones < 2);

	system("PAUSE");
	return 0;
}
