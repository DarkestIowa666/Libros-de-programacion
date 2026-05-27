#include <iostream>
using namespace std;
//Este programa sirve para calcular de entre 4 valores cual es el mayor.
int main (){
	setlocale(LC_ALL,"spanish");
	float a;
	float b;
	float c;
	float d;
	float max;
	
	cout << "A continuación introducirás cuatro valores y yo te calcularé cual de ellos es el mayor\n";
	cout << "Primer valor: ";
	cin >> a;
	cout << "Segundo valor: ";
	cin >> b;
	cout << "Tercer valor: ";
	cin >> c;
	cout << "Cuarto valor: ";
	cin >> d;
	
	if (a>=b)
	max=a;
		else
		max=b;
		
		if (c>=max)
		max=c;
		
		if (d>=max)
		max=d;
			
		
	cout << "El valor de los 4 mayores es: " << max << "\n";
	system ("PAUSE");
	return 0;	
	
	

	
	
}
