#include <iostream>
using namespace std;
//Este programa sirve para mostrar el mayor de entre tres valores
int main ()
{
	setlocale(LC_ALL,"spanish");
	float a;
	float b;
	float c;
	float max;
	
	cout << "\aIntroduce 3 valores y a continuación te diré cual es el mayor\n";
	cout << "Primer Valor: ";
	cin >> a; 
	cout << "Segundo valor: ";
	cin >> b;
	cout << "Tercer valor: ";
	cin >> c;
	
	if ((a>=b) && (a>=c))
	max = a;
		else
		if ((b>=a) && (b>=c))
		max = b;
			else
			if ((c>=a) && (c>=b))
			max = c;
			
	cout << "El valor mayor de los datos introducidos es: "	<< max << "\n";
    system ("PAUSE");
	return 0;
}

