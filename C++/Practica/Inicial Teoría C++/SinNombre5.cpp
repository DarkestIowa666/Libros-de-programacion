#include <iostream>
using namespace std;

int main(){
	double n;
	float s;
	int prod;
	s = 0.10000000000000000000000;
	n = 0;
	int contador;
	contador = 0;
	do{
		n = n + s;
		contador++;
	}while (contador < 10);
	prod = n;
	cout << prod;
}
