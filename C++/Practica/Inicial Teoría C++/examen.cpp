#include <iostream>
using namespace std;
int main() {
	int numero;
	int suma;
	cout << "Dime número: ";
	cin >> numero;
	double n=0.10;
	double s=0;
	for (int i=0; i<10; i++)
	s += n;
	 suma=s;
	int prod=numero*suma;
	cout << "resultado: " << prod << endl;
}

