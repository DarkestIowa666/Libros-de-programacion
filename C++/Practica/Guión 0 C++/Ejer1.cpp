#include <iostream>
#include <cmath>
using namespace std;

int main(){
double variable1;
double variable2;
double hipotenusa;


cout <<"Bienvenido, Introduce el primer valor como cateto\n";
cin >> variable1;
cout <<"Gracias, ahora introduce el segundo\n";
cin >> variable2;
hipotenusa = sqrt( pow (variable1,2) + pow (variable2,2) );
cout <<"La hipotenusa es:" << hipotenusa << "\n";

system("PAUSE");


}
