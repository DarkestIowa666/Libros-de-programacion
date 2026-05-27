#include <iostream>

using namespace std;

int main(){
setlocale(LC_ALL,"spanish");

int a;
int b;
int media;
cout << "A continuación introducirás 2 valores enteros y yo te los clasificaré por rangos\n";
cout << "Introduce el valor del primer entero\n";
cin >> a;
cout << "Introduce el valor del segundo entero\n";
cin >> b;
if ((a<0) || (a>40) && (b<0) || (b>40))
cout << "FUERA DE RANGO\n";
else{
if (a<11)
cout << "El primer número es de Tipo A\n";
else {
if (a<21)
cout << "El primer número es de Tipo B\n";
else {
if (a<31)
cout << "El primer número es de tipo C\n";
else 
cout << "El primer número es de tipo D\n";
}
}
if (b<11)
cout << "El segundo número es de Tipo A\n";
else {if (b<21)
cout << "El segundo número es de Tipo B\n";
else {if (b<31)
cout << "El segundo número es de tipo C\n";
else 
cout << "El segundo número es de tipo D\n";
} 
}
media=(a+b)/2;
cout << "La media es: " << media << "\n";
}
system ("PAUSE");
}
