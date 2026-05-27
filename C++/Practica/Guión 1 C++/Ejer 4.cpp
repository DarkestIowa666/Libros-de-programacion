#include <iostream>

using namespace std;

int main(){
setlocale(LC_ALL,"spanish");
 int x1; 
 int x2;
 int x3;
 int intercambio1;
 int intercambio2;
 int intercambio3;
cout << "A continuación ingresarás 3 valores enteros y yo te los ordenaré de menor\na mayor\n";
cout << "Ingresa el primer valor\n";
 cin >> x1;
cout<< "Ingresa el segundo valor\n";
cin >> x2;
cout << "Ingresa el tercer valor\n";
cin >> x3;
if (x1>x2){

intercambio1=x1;
x1=x2;
x2=intercambio1;
}
if (x1>x3){
intercambio2=x1;
x1=x3;
x3=intercambio2;
}
if (x2>x3){
intercambio3=x2;	
x2=x3;
x3=intercambio3;
}
cout << "Los valores ordenados son:" << x1 << "," << x2 << " y " << x3 <<"\n";
system("PAUSE");
}
