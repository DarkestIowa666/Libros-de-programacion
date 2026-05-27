#include <iostream>

using namespace std;

int main(){
setlocale(LC_ALL,"spanish");
double ahorros;
double gastos;
double deficit;
cout << "Introduce el valor de los ahorros\n";
cin >> ahorros;
cout << "Ahora el de los gastos y finalmente te calcularé el estado de la empresa\n";
cin >> gastos;
deficit = ahorros - gastos;

if (ahorros>=gastos)
cout << "SOLVENTE\n",
gastos = 0,
cout << "La empresa posee un deficit de:" << gastos << "\n";
else 
cout << "QUIEBRA\n",
cout << "la empresa posee un deficit de:" << deficit << "\n";
system ("PAUSE");
}

