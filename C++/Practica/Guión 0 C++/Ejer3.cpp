#include <iostream>
#include <cmath>
using namespace std;

int main(){
setlocale(LC_ALL,"spanish");	
int variable1;
int variable2;
int variable3;
int variable4;
double varianza;
double media;
double desviaciontipica;

cout << "Introduce cuatro valores enteros y yo te digo la media aritmética, la varianza y la desviación típica\n";
cin >> variable1;
cin >> variable2;
cin >> variable3;
cin >> variable4;

media = (variable1+variable2+variable3+variable4)/4;
varianza = pow (media-variable1,2)+ pow (media-variable2,2)+ pow (media-variable3,2)+ pow (media-variable4,2);
desviaciontipica = sqrt (varianza);
cout << "la media aritmética es:" << media << "\n";
cout << "la varianza es:" << varianza << "\n";
cout << "la desviación típica es" << desviaciontipica << "\n";
system("Pause");

}
