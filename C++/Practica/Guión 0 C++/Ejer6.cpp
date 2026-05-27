#include <iostream>
#include <cmath>
 using namespace std;
 
 int main(){
setlocale(LC_ALL,"spanish");
double a1;
double a2;
double b1;
double b2;
double c1;
double c2;
double dab;
double dac;
double dbc;


cout << "A continuación te pediré las coordenadas x e y de 3 puntos para calcularte las\ndistancias entre los mismos\n";
cout << "coordenada x del punto a";
cin >> a1;
cout << "coordenada y del punto a";
cin >> a2;
cout << "coordenada x del punto b";
cin >> b1; 
cout << "coordenada y del punto b";
cin >> b2;
cout << "coordenada x del punto c";
cin >> c1;
cout << "coordenada y del punto c";
cin >> c2;

dab = 0.5*( abs(b1-a1)+ abs(b2-a2));
dac = 0.5*( abs(c1-a1)+ abs(c2-a2));
dbc = 0.5*( abs(c1-b1)+ abs(c2-b2));

cout << "La distancia de a y b es:" << dab << "\n";
cout << "La distancia de a y c es:" << dac << "\n";
cout << "La distancia de b y c es:" << dbc << "\n";

bool desigualdadtriangular;
bool desigualdadtriangular2;
boolalpha desigualdadtriangular3;

desigualdadtriangular = dab <= dac+dbc; 
desigualdadtriangular2 = dbc <= dac+dab;
desigualdadtriangular3 = dac <= dbc+dab;
cout << "A continuación el programa comprobará la desigualdad triangular: si \nse imprimen tres unos la desigualdad triangular se dará, en cualquier otro caso no será así\n";
cout << desigualdadtriangular << "\n"; 
cout << desigualdadtriangular2 << "\n";
cout << desigualdadtriangular3 << "\n";

system("PAUSE");
}
