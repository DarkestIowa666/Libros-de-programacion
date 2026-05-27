#include <iostream>
using namespace std;
//Este programa sirve para filtrar qué tipos de datos admite el programa sumando o multiplicando dos precios de productos 

int main ()
{
	setlocale(LC_ALL,"spanish");
	float numero;
	float numero2;
	char opcion;
	
	do 
	{cout << "Introduce un número mayor que 0\n";
	cin >> numero;}
	while (numero<0);
	
	do 
	{cout << "Introduce un segundo número mayor que 0\n";
	cin >> numero2;}
	while (numero2<0);
	
	do 
	{cout << "Introduce valor \"S\" para sumar y el valor \"M\" para multiplicar\n";
	cin >> opcion;}
	while ((opcion!='M') && (opcion!='m') && (opcion!='S') && (opcion!='s'));
	
	switch (opcion){
	case 's':
	case 'S': {cout << "La suma de ámbos precios es: " << numero+numero2 << "\n";
		break;}
	
	case 'm':
	case 'M': {cout << "El producto de ámbos precios es: " << numero*numero2 << "\n";
		break;}		
	}
	system ("PAUSE");
	return 0;
}
	
	
