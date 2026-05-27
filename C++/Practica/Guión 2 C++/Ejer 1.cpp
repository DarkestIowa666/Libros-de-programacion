#include <iostream>
#include <cmath>
using namespace std;
/*Este programa sirve para calcular diferentes operaciones según que opción se coja la cantidad de veces 
que el usuario decida*/
int main()
{
	setlocale(LC_ALL,"spanish");
	char opcion;
	float numero;
	do{
	cout << "Introduce \"r\" para realizar una raíz, \"l\" para el logaritmo neperiano\ny \"c\" para el cuadrado.\n";
	cout << "Si desea salir pulse \"s\"\n";
	cin >> opcion;
	switch (opcion){
		case 'r': {cout << "Introduce un número para sacar su raíz cuadrada: ";
		cin >> numero;
		cout << "La raíz cuadrada del número introducido es: " << sqrt(numero) << "\n\n";
			break;}
		
		case 'l': {cout << "Introduce un número para sacar su logaritmo neperiano: ";
		cin >> numero;
		cout << "El logaritmo neperiano del número introducido es: " << log(numero) << "\n\n";
			break;}
			
		case 'c': {cout << "Introduce un número para sacar su cuadrado: ";
		cin >> numero;
		cout << "El cuadrado del número introducido es: " << pow(numero,2) << "\n\n";
			break;}
			
		case 's': {cout << "El programa va a cerrarse.\n";
			break;}	
			
		default: cout << "no se reconoce una opción para operar válida.\n\n";
		}
    }
	while (opcion!='s');
	
	system("PAUSE");
	return 0;	
	}
	
	
