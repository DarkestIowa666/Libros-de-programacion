#include <iostream>
#include <cmath>
using namespace std;

int main(){
setlocale(LC_ALL,"spanish");
double radio;
double x;
double y;
double x2;
double y2;
double distancia;

cout <<"Introduce el valor del radio de un círculo\n";
cin >> radio;
cout << "Introduce la coordenada x del centro del círculo\n";
cin >> x;
cout << "Introduce la coordenada y del centro del círculo\n";
cin >> y;
cout << "Ahora introducirás un punto y yo te diré si está dentro del círculo, primero la coordenada x\n";
cin >> x2;
cout << "Y ahora la coordenada y\n";
cin >> y2;

distancia = sqrt (pow(x2-x,2)+pow(y2-y,2));

if (distancia>radio)
cout <<"El punto está fuera del círculo\n";
else 
cout <<"El punto está dentro del círculo\n";
}
