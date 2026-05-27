#include <iostream>
#include <cmath>
using namespace std;

int main(){
setlocale(LC_ALL,"spanish");	
double variable1;
double variable2;
double variable3;
double variable4;
double variable5;
double variable6;
double preciototal;

cout <<"Bienvenido al mercado de fruta, para continuar establece el siguiente precio de frutas que decidas con la cantidad que desees comprar, luego se te calculará el costo de la compra. Empieza con el coste del kilo de peras\n";
cin >> variable1;
cout <<"a continuación elige el coste del kilo de melocotones\n";
cin >> variable2;
cout <<"Ahora elige el coste de las manzanas: elige el coste\n";
cin >> variable3;
cout <<"¿Cuantas peras vas a comprar?\n";
cin >> variable4;
cout <<"¿Cuantos melocotones vas a comprar?\n";
cin >> variable5;
cout <<"¿Cuantas manzanas vas a comprar?\n";
cin >> variable6;
preciototal = variable1*variable4+variable2*variable5+variable3*variable6;
cout << "el coste total de toda la fruta que has comprado es:" << preciototal << "\n";
system("Pause");
}

