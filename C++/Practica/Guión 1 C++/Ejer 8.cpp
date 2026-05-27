#include <iostream>
#include <cmath>
using namespace std;

int main(){
setlocale(LC_ALL,"spanish");
double num1;
double num2;
double aux;
char opcion;
double e;
e=2.718281828;
cout << "Introduce el valor de un primer número";
cin >> num1;
cout << "Introduce el valor de un segundo número";
cin >> num2;

cout << "Selecciona que opción quieres hacer con ellos:";
cout << "Logaritmo en base de 10 de su cociente (Escribe L o l)";
cout << "Seleccionar el menor de entre los dos números (Escribe M o m)";
cout << "Hacer el número e elevado a la diferencia de los números (Escribe E o e)";
cin >> opcion;

switch (opcion){
 case 'l':
 case 'L': {cout << "El log en base 10 es: " << log10(num1/num2) << endl;
		break;}
 case 'm':
 case 'M': {if (num1>num2) {
        aux=num2;
        num2=num1;
        num1=aux;
        };
        cout << "El  valor menor es : " << num1 << "\n";
		break;}
 case 'e':
 case 'E': {
 	
 	cout << "El exponencial de base e y diferencia de las variables es: " << pow (e,num1-num2) << "\n";
	break;
	default: cout << "Ninguna operacion\n";
 }
	}
system ("PAUSE");

}
 



