#include <iostream>
using namespace std;
/* Este programa sirve para saber si una matriz 3x3 es ortogonal 
(su transpuesta es su inversa).*/
int main(){
setlocale(LC_ALL,"spanish");
float matriz[3][3];
float matriz2[3][3];
int contador;
int contador2;
int contador3;
bool ortogonal;
contador2 =0;
contador3 =0;
contador =0;
cout << "A continuación introducirás una matriz de 3x3 elementos y yo te diré si es ortogonal ";
do{
do{
	cout << "Introduce el elemento " << contador <<" , " << contador2 << "\n";
	cin >> matriz[contador][contador2];
	contador2 = contador2 + 1;}
	while(contador2 < 3);
	contador2 = 0;
	contador = contador + 1;}
	while(contador < 3);
	contador = 0;
	cout << "La matriz introducida es: \n";
	do{
	do{
	cout << matriz[contador][contador2] << "  ";
	contador2 = contador2 + 1;}
	while (contador2 < 3);
	contador2 = 0;
	contador = contador + 1;
	cout << "\n";}
	while (contador < 3);
	ortogonal = true;
	contador = 0;
	do{
	do{
		matriz2[contador][contador2] = 0;
	do{
        matriz2[contador][contador2] = matriz2[contador][contador2] + matriz[contador][contador3] * matriz[contador2][contador3];
        contador3 = contador3 + 1;}
        while (contador3 < 3);
	contador2 = contador2 + 1;
	contador3 = 0;}
	while (contador2 < 3);
	contador = contador + 1;
	contador2 = 0;
	contador3 = 0;}
	while (contador < 3);
	contador = 0;
    do{  
    do{
    	if(contador2 == contador){
    	if(matriz2[contador][contador2] != 1)
    	ortogonal = false;}
    	else{
    	if(matriz2[contador][contador2] != 0)
    	ortogonal = false;}
		contador2 = contador2 + 1;}
    	while (contador2<3);
    	contador2 = 0;
    	contador = contador + 1;}
    	while (contador < 3);
	if(ortogonal == true)
    	cout << "\nLa matriz que hemos introducido es ortogonal" << "\n";
   else
    	cout << "\nLa matriz que hemos introducido no es ortogonal" << "\n";
   
   system ("pause");
}
    	
		
