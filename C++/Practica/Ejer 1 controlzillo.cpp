//Mini-control actividad 1:
#include <iostream>
using namespace std;

int MCD (int a,int b);
void MCD ()
void PEQ (int &a,int &b);
int i;
int main(){
setlocale(LC_ALL,"spanish");
int maximo;
int a,b;
cout << "Introduce el valor de a\n";
cin >> a;
cout << "Introduce el valor de b\n";
cin >> b;
PEQ (a,b);
maximo = MCD(a,b);
cout << "El máximo común divisor es: " << maximo << "\n";
system("PAUSE");
}
int MCD(int a,int b){
i = 1;
int c;
do{
if ((b % i == 0 ) && (a % i == 0))
c = i;
i = i + 1;}
while(i<b);
return c;}
void PEQ(int &a,int &b){
int aux;
if (a < b){
aux = a;
a = b;
b = aux;}
}


