#include <iostream>
using namespace std;
/*Este programa sirve para que la consola muestre 10 filas de "****" 
con una estructura condicional de repitición controlada por condición post-test*/
int main ()
{
	int contador;
	contador=0;
	do{
		cout << "****\n";
		contador=contador+1;}
		while (contador<10);
	
	system("PAUSE");
	return 0;	
	}
