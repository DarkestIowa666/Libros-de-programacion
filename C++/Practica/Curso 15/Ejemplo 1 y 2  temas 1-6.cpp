#include <iostream>

using namespace std;

/*Este programa sirve para mostrar x carácteres desde el 1 y 
ver cuales de ellos son múltiplos de 3*/

int cantidad;
int Fcontadora (int); 
int limite = 1;
int conteo;
bool Fmultiplicadora (int);
bool multiplo;

int main(){
setlocale(LC_ALL,"spanish");

do{
cout << "Introduce una cantidad\n";
cin >> cantidad;
if (cantidad<0)
cout << "Cantidad incorrecta\n";}
while (cantidad<0);

for(;conteo<cantidad;limite++){
conteo = Fcontadora (limite);
cout << conteo;
multiplo = Fmultiplicadora (limite);
if (multiplo == true)
cout << " es múltiplo de 3\n";
else
cout << " No es múltiplo de 3\n";}

system("PAUSE");
return 0;}

int Fcontadora (int Flimite){
return Flimite;}

bool Fmultiplicadora (int Flimite){
if (Flimite%3==0)
return true;
else 
return false;}

