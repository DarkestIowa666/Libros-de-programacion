#include <iostream>
#include <cmath>
using namespace std;
int main(){
int numero;
int horas;
int minutos;
double segundos;
double numero2;    
cout<<"Indica un determinado número de segundos y yo te lo transformo en horas minutos y segundos\n";
cin>>numero2;
numero = numero2;
horas = (numero / 3600);
minutos = ((numero - horas * 3600) / 60);
segundos = numero2 - (horas * 3600 + minutos * 60);
cout << horas <<"horas "<< minutos <<"minutos "<< segundos <<"segundos";
system("PAUSE");
}
