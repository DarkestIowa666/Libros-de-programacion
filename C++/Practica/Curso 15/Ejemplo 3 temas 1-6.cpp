#include<iostream>
using namespace std;
/*Este programa sirve para crear escalera de números de los digitos*/
void escalera (int,int);
int conteo1 = 1;
int conteo2 = 1;
int tamanoescalera;
int main(){
setlocale(LC_ALL,"spanish");

do{
cout << "De cuanta longitud quieres que sea la escalera\n";
cin >> tamanoescalera;
if (tamanoescalera<1)
cout << "El tamaño elegido no es correcto, inserta otro\n";}
while(tamanoescalera<1);
escalera (conteo1, conteo2);
system("PAUSE");
return 0;
}

void escalera (int Fconteo1, int Fconteo2){
do{
if (Fconteo1<=Fconteo2){
cout << Fconteo1 << " ";
Fconteo1++;}
else
if (Fconteo2<=tamanoescalera){
Fconteo2++;
Fconteo1 = 1;
cout <<"\n";}}
while(Fconteo2<=tamanoescalera);
}

