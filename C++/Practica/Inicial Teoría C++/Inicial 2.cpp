#include <iostream>
using namespace std;
// Este programa sirve para calcular la suma, la resta, el producto, la división y el porcentaje del segundo número que indique el primero
int main ()
{
	float a;
	float b;
		
	cout <<"\aA continuación colocarás 2 valores y yo te calcularé la suma,\nla resta, el producto, la división y el tanto por ciento del segundo \nnúmero que indique el primero\n";
	cin >> a;
	cin >> b;
	cout << "La suma es: " << a+b << "\n" << "La resta es: "<< a-b << "\n" << "El producto es: " << a*b << "\n" << "La división es: " << a/b << "\n" << "el tanto por ciento a de b es: " << b*a/100 << "\n";
	
	system ("PAUSE");	
	return 0;
}
