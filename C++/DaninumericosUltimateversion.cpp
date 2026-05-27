/*2 5 5 4 8               7 6 5 4               7 7 7 4 7
    3 2 2 6                 9 6 8                 0 7 7 0       4 1 1 8 8 5 2
      9 3 3					  7	1					7 0 0       7 4 4 4 1 1
        4 9                     4                      3 7
          5                                             4      */                                           

/*Instrucciones para el uso del programa, Usa solo números enteros en caso contrario el programa,
solo tomará la parte entera del mismo. Así mismo detallo en cada parte para qué sirven los trozos 
de código y te adelanto de que el programa está limitado a 500000 cifras*/				
#include<iostream>
#include<cmath>

using namespace std;
int main (){
	setlocale(LC_ALL,"spanish");
	int y [500000];
	int x;
	int j;
	int i;
	int repeticion;
	int esp;
	j = 0;
	cout << "Hola Danielo, Bienvenido al programa reductor de números con escalera\n";
	do{
	cout << "Introduce cifra por cifra en orden inverso el número que quieres reducir\n";
	cout << "Cuando quieras terminar de introducir cifras introduce -1\n";
	
	/*Bucle para establecer todos los valores del vector a 0, con esto se evitan problemas
	aleatorios, ya que como uno de los bucles depende de que introduzcas el -1 y el número que 
	comprobará será el siguiente y no el que has introducido mientras este no sea -1,
	Y una cifra no introducida tomará un valor aleatorio y este puede ser -1, 
	tenemos el problema de que no sabemos si el bucle puede romperse por algún
	valor aleatorio que coincida con -1. Por eso, si hacemos que por defecto todos los valores
	sean 0, no tenemos que preocuparnos si el bucle quiere hacer la	comprobación del número 
	siguiente y la comprobación solo será eficaz con los números ya introducidos, es decir,
	al introducir -1*/
	do{
		y[j] = 0;
		j = j + 1;}
		while(j < 500000);
		j = 0;
		
	/*Bucle para realizar la introducción de datos con los correspondientes filtros de datos 
	incorrectos y un filtro que servirá para que el ususario decida cuando dejar de introducir
	datos introduciendo -1*/
	do{
		cout << "Introduce la cifra cuyo valor queda multiplicado por 10 elevado a " << j << "\n";
		cin >> y[j];
		if ((y[j] < -1) || (y[j] > 9))
		cout << "Cifra incorrecta\n";
		else{
			if (y[j] != -1)
			j = j + 1;
			}}
			while (y[j] != -1);
			j = j-1;
			x = j;
			
	/*Bucle que sirve para llevar a cabo la reducción y mostrarla ordenadamente así como dejar 
	los espacios pertinentes al principio de cada línea y hacer el salto de línea en el momento 
	justo. Así mismo una serie de If else lo acompañan para asegurarse de que solo se reduzca
	en caso de que sea posible (Que tenga al menos dos cifras) */
	if(j>0){
	cout << "Número introducido correctamente, aquí tienes su reducción\n";
	do{
		cout << y[j];
		j = j-1;}
		while(j>=0);
		cout << "\n";}
	else
	cout << "No has introducido suficientes cifras para reducir el número\n(Sin número (0 Cifras), o Irreducible (1 Cifra)\n";
		j = x;
		esp = 1;
		i = 0;
	
	do{
	do{
	cout << " ";
	i = i + 1;}
	while(i<esp);
	if(j>0)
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
	cout << "Introduce 0 para cerrar el programa\ncualquier otro número para volver a realizar cálculos\n";
	cin >> repeticion;}
	while(repeticion != 0);
	/*Finalmente Un bucle engloba todo el programa mediante el cual el usuario puede decidir
	cuantas veces quiere hacer cálculos*/
	system("PAUSE");
	}
	
	
