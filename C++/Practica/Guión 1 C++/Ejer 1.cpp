#include <iostream>

using namespace std;

int main(){
setlocale(LC_ALL,"spanish");
int puntos;
	
cout << "Introduce un número entero y yo te mostraré si es par o es impar\n";
cin >> puntos;
if (puntos%2==0) 
cout << "PAR";
else
cout << "IMPAR";
cout << "\n";
system ("PAUSE");

}

