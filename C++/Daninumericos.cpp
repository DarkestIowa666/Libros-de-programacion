/*2 5 5 4 8               7 6 5 4               7 7 7 4 7
    3 2 2 6                 9 6 8                 0 7 7 0       4 1 1 8 8 5 2
      9 3 3					  7	1					7 0 0       7 4 4 4 1 1
        4 9                     4                      3 7
          5                                             4      */                                           

				
#include<iostream>
#include<cmath>

using namespace std;
int main (){
	setlocale(LC_ALL,"spanish");
	int y [20];
	int num_c;
	int num;
	int num2;
	int x;
	int j;
	int i;
	int repeticion;
	int esp;
	cout << "Hola Danielo, Bienvenido al programa reductor de números con escalera\n";
	do{
		cout << "Introduce el número de cifras del número que quieres reducir(1-10)\n";
		cin >> num_c;
		if ((num_c>10)||(num_c<1)) 
		cout << "Ese número de cifras no es válido\n";}
	while((num_c>10)||(num_c<1));
	cout << "Ahora introduce el número a reducir\npor favor asegúrate de usar las cifras indicadas\n";
	cin >> num;
	num2 = num;
	j = 0;
	x = 1;
	y[0] = num%10;
	do{
	do{
	num2 = (num2-y[j]*pow(10,j));
	j = j + 1;}
	while(j<x);
	y[x] = num2/pow(10,j);
	y[x] = y[x]%10;
	x = x + 1;
	num2 = num;
	j = 0;}
	while(x<num_c);
    j = num_c-1;
	x = j;
	esp = 1;
	i = 0;
	
	
	do{
	do{
	cout << " ";
	i = i + 1;}
	while(i<esp);
	do{
	y[j-1] = y[j-1]-y[j];
	if (y[j-1] < 0)
	y[j-1] = y[j-1] + 10;
	cout << y[j-1];
	j = j - 1;}
	while(j>0);
	x = x-1;
	j = x;
	esp = esp + 1;
	cout << "\n";
	i = 0;}
	while(x>0);
	system("PAUSE");
	}
	
	
