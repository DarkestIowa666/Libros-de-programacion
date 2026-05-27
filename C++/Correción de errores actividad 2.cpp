#include <iostream>
using namespace std;
/*Este programa es una actividad de la relación cuyo objetivo es corregir funciones mal escritas,
luego se usará un programa de ejemplo para comprobar su correcto funcionamiento*/
int sum (int n);
int main (){
int resultado;
int n;
setlocale(LC_ALL,"spanish");	
cout << "inserte n";
cin >> n;
resultado = sum (n);
cout << resultado;
system("PAUSE");
}
int sum (int n) {
if (n == 0)
return 0;
else{
n = n + 5;
return n;}

}
