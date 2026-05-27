#include <iostream>
using namespace std;
int sucesion (int);
int hastadonde;
int suma;
int resta;
int Vsucesion; 
int Vinicial;
int main(){
setlocale(LC_ALL,"spanish");
do{
cout << "Este programa sirve para hacer una sucesión\nen la que primero se suma un número y luego se resta otro.\nla sucesión llega hasta el número que queramos\n";
cout << "Selecciona el número a sumar en primer lugar\n";
cin >> suma;
cout << "Selecciona el número a restar después\n";
cin >> resta;
cout << "Selecciona valor inicial\n";
cin >> Vsucesion;
cout << "Hasta donde llega la sucesion?\n";
cin >> hastadonde;
Vinicial=Vsucesion;
if (suma>resta && Vsucesion>hastadonde || suma<resta && Vsucesion<hastadonde)
cout << "Esta sucesión se disparará al infinito";}
while(suma>resta && Vsucesion>hastadonde || suma<resta && Vsucesion<hastadonde);
d
do{
Vsucesion = sucesion (Vsucesion);}
while(Vsucesion < hastadonde);
cout << "\n";
system("PAUSE");
}

int sucesion (int Vsucesion){
if (Vsucesion == Vinicial)
cout << Vsucesion << " ";
if (Vsucesion < hastadonde){
Vsucesion = Vsucesion + suma;
cout << Vsucesion << " ";}
if (Vsucesion < hastadonde){
Vsucesion = Vsucesion - resta;
cout << Vsucesion << " ";}
return Vsucesion;
}
