/*Se sabe que la serie numérica   es convergente.El programa calcula el primer término m tal que se cumpla que |Sm-Sm+1|<=E
con   un  egsilon introducido por teclado.
*/
#include <iostream>
#include <cmath>
using namespace std;

int main () {

int m=1;
double i;
cout<<"Introduzca egsilon postitivo:";
cin>>i;
while ((1.0/(m+1))>i) 
	m=m+1;
cout<<"El termino aprtir del  cual se cumple es "<<m<<endl;

system("PAUSE");
return 0;
}
