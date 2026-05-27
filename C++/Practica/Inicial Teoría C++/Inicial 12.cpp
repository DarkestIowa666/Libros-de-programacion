#include <iostream>
using namespace std;
//Este programa sirve para calcular la nota media de los alumnos
int main ()
{
	setlocale(LC_ALL,"spanish");
	float nota;
	float suma;
	float contador;
	nota=0;
	contador=-1;
	while (nota!=11){
	cout << "Introduce el valor de la nota del alumnado,\ncuando no haya más valores introduce el 11 para terminar y calcular la nota media de la clase:\n";
    cin >> nota;
	suma=suma+nota;
	contador=contador+1;}
	
	if (contador>0)
	cout << "La nota media es: " << (suma-11)/(contador) << "\n";
		else
		cout << "No se han introducido notas.\n";
	system("PAUSE");
	return 0;
}
	
	
