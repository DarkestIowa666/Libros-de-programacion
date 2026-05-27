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

if (ahorros>=gastos){
cout << "SOLVENTE\n";
ahorros = ahorros - gastos;
gastos = 0;
}
else {

cout << "QUIEBRA\n";
}
system ("PAUSE");

}

