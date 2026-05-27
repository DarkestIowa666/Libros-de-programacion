#include <iostream>
using namespace std;
//Este programa sirve para calcular el mayor valor de entre tres datos
int main ()
{
	setlocale(LC_ALL,"spanish");
	float a;
	float b;
	float c;
	float max;
	
  	cout << "\aIntroduce 3 valores y a continuación te diré cual es el mayor\n";
  	cout << "Primer valor: ";
  	cin >> a;
  	cout << "Segundo valor: ";
  	cin >> b;
  	cout << "Tercer valor: ";
  	cin >> c;
  	
  	if ((a>=b) && (a>=c))
  	max = a;
  		else 
  		if (b>=c)
  		max = b;
  			else
  			max = c;
    
  	cout << "El valor mayor de entre los tres valores es: " << max << "\n";
}
