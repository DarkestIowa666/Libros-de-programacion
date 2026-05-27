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
	suma=0;
	while (nota!=11){
	suma=suma+nota;
	contador=contador+1;
	cout << "Introduce el valor de la nota del alumnado,\ncuando no haya más valores introduce el 11 para terminar y calcular la nota media de la clase:\n";
    cin >> nota;}
	cout << "La nota media es: " << (suma)/(contador) << "\n";

	system("PAUSE");
	return 0;
}
	
	
