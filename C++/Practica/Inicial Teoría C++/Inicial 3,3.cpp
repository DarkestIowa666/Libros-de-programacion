#include <iostream>
using namespace std; 
//Este programa permitirá calcular el mayor de entre tres valores comparando poco a poco

int main ()
{
	setlocale(LC_ALL,"spanish");
	float a;
	float b;
	float c;
	float max;
	
	cout << "A continuación introducirás 3 valores y te calcularé el mayor\n";
	cout << "Introduce el primer valor: ";
	cin >> a;
	cout << "Introduce el segundo valor: ";
	cin >> b;
	cout << "Introduce el tercer valor: ";
	cin >> c;
	
	if (a>b)
	max = a;
		else 
		max = b;
		
	    if (c>max)
	    max = c;
	    	
	cout << "El valor mayor de entre los tres es: " << max << "\n"; 						
	
	system ("PAUSE");
	return 0;
}
