#include <iostream>

using namespace std;

int main(){
setlocale(LC_ALL,"spanish");
int valor;

cout << "Ingresa un valor entre 0 y 360 que corresponderá a un ángulo y yo te diré el\nsigno del coseno en función del cuadrante\n";
cin >> valor;

if ((valor<0) || (valor>360)) 
cout << "VALOR INCORRECTO\n";
else{
if (valor<=90)
cout << "EL ÁNGULO ES DEL PRIMER CUADRANTE Y TIENE COSENO No-NEGATIVO\n";
else{
if (valor<=180)
cout << "EL ÁNGULO ES DEL SEGUNDO CUADRANTE Y TIENE COSENO NEGATIVO\n";
else{
if (valor<=270)
cout << "EL ÁNGULO ES DEL TERCER CUADRANTE Y TIENE COSENO NEGATIVO\n";
else{
cout << "EL ÁNGULO ES DEL CUARTO CUADRANTE Y TIENE COSENO No-NEGATIVO\n";
}
}
}
}
system ("PAUSE");
}
