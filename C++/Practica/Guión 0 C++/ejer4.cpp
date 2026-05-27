#include <iostream>
#include <cmath>
 using namespace std;
 
 int main(){
setlocale(LC_ALL,"spanish");
double variable1;
double variable2;
double variable3;
double variable4;
double varianza;
double media;
double desviaciontipica;

cout << "Introduce cuatro valores y yo te digo la media aritmética, la varianza y la \ndesviación típica, aunque en esta ocasión les aplicaremos redondeo\n";
cin >> variable1;
cin >> variable2;
cin >> variable3;
cin >> variable4;

media = (round(variable1)+round(variable2)+round(variable3)+round(variable4))/4;
varianza = pow (media-round(variable1),2)+ pow (media-round(variable2),2)+ pow (media-round(variable3),2)+ pow (media-round(variable4),2);
desviaciontipica = sqrt (varianza);
cout << "la media aritmética de los valores redondeados es:" << media << "\n";
cout << "la varianza de los valores redondeados es:" << varianza << "\n";
cout << "la desviación típica de los valores redondeados es" << desviaciontipica << "\n";
system("PAUSE");

}
 


