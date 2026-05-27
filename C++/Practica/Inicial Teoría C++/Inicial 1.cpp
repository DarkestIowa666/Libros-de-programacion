#include <iostream>
using namespace std;
// este programa sirve para transformar euros en pesetas+
int main ()
{
	setlocale(LC_ALL,"spanish");
	double euros;
	cout << "\aA continuación Podrás usar este programa para transformar\neuros en Pesetas.\nCuantos Euros quieres transformar\?\n";
	cin >> euros;
	
	cout << "Esa misma cantidad de euros equivale a: " << euros*166.388 << "Pesetas\n";
	system ("PAUSE");
	return 0;
}
