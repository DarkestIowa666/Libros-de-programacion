#include <iostream>
using namespace std;
//este programa sirve para crear una funcion que calcule maximo, mínimo y media
int main(){
setlocale(LC_ALL,"spanish");
double n1;
double n2;
double maximo;
double minimo;
double promedio;
void maxminmedia(double b, double a, double &max, double &min, double &media);
cout << "Introduce un número: \n";
cin >> n1;
cout << "Introduce un segundo número: \n";
cin >> n2;
maxminmedia (n1,n2,maximo,minimo,promedio);
cout << "El máximo es: " << maximo << "\n";
cout << "El mínimo es: " << minimo << "\n";
cout << "El promedio es: " << promedio << "\n";

system ("PAUSE");
return 0;
}

void maxminmedia(double b, double a, double &max, double &min, double &media){
if (a>b){
max = a;
min = b;}
else{
max = b;
min = a;}
media = (a+b)/2;}





