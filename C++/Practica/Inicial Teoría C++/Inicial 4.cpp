#include <iostream>
#include <cmath>
using namespace std;
//Este programa sirve para calcular las raíces de un polinomio
int main ()
{
	setlocale(LC_ALL,"spanish");
	float a;
	float b;
	float c;
	float x1;
	float x2;
	
	cout << "Introduce los valores de un polinomio de segundo grado para calcular sus raíces\n";
	cout << "Valor que acompaña a la incognita de grado 2: ";
	cin >> a;
	cout << "Valor que acompaña a la incognita de grado 1: ";
   cin >> b;
    cout << "Valor del término independiente: ";
    cin >> c;
    
    if ((2*a==0) || (pow(b,2)-4*a*c<0))
    cout << "Este polinomio no tiene solución\n";
    	else
    	if (pow(b,2)-4*a*c==0){
    	x1=-b/(2*a);
    	cout << "Este polinomio tiene solución única en: " << x1 << "\n";}
    		else{
    		x1=(-b+sqrt(pow(b,2)-4*a*c))/2*a;
    		x2=(-b-sqrt(pow(b,2)-4*a*c))/2*a;
    		cout << "Este polinomio tiene dos soluciones en: " << x1 << " y " << x2 << "\n";}
    		//recordar algunos errores como: Incluir cmath, el igual es ==, los paréntesis, multiplicar es *, poner bien paréntesis, etc...
    system ("PAUSE");
	return 0;
}
    
		
