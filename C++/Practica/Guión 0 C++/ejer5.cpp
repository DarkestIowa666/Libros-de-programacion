#include <iostream>
#include <cmath>
 using namespace std;
 
 int main(){
setlocale(LC_ALL,"spanish");
double variable1;
double variable2;
double modulo;
double argumento;
double pi;
cout << "Introduce en primer lugar la parte real de un número imaginario, y luego la \nparte imaginaria del mismo, te calcularé el módulo y el argumento\n";
cin >> variable1;
cin >> variable2;
pi=3,1415926535897932384;
modulo = sqrt (pow(variable1,2)+pow(variable2,2));
argumento = atan (variable2/variable1)*180/pi;
cout << "El módulo es:" << modulo << "\n";
cout << "El argumento es:" << argumento << "\n";
system("PAUSE");
}

