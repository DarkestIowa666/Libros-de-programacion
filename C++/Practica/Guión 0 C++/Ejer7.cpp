#include <iostream>
#include <cmath>
 using namespace std;
int main(){
setlocale(LC_ALL,"spanish");
double t1;
double t2;
double razon;
double m;
double suma;
cout << "escribe los dos primeros términos de una sucesión geométrica para que te \ncalcule la razón y te imprima la suma de n términos de la misma\n";
cin >> t1;
cin >> t2;
razon = t2/t1;
cout << "la razón es " << razon << "\n";
cout << "introduce el número de valores que quieras que te sume de la sucesión\n";
cin >> m;
suma =t1*(pow(razon,m)-1)/(razon-1);

cout << "la suma de la sucesión es " << suma << "\n";
system ("PAUSE");
}


