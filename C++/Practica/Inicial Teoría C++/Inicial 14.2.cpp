#include <iostream>
using namespace std;
/*este programa sirve para cojer los elementos pares de un vector y almacenarlo en otro, ahora será el usuario quien 
los elija*/
int main (){
	setlocale(LC_ALL,"spanish");
	int vector[20];
	int vector_pares[20];
	int componentes_vector; 
	int contador_componentes;
	int contador_pares;
	int contador_mostrar;
	contador_componentes = 0;
	contador_pares = 0;
	cout << "Introduce un dato, cuando introduzcas \"-1\" el programa finalizará mostrando los elementos pares, o bien cuando hayas introducido 20 elementos\n";
	do{
	cout << "Introduce el dato " << contador_componentes + 1 << "\nj";
	cin >> vector[contador_componentes];
	if (vector[contador_componentes] % 2 == 0){
	vector_pares[contador_pares] = vector[contador_componentes];  
	contador_pares = contador_pares + 1;
	contador_componentes = contador_componentes + 1;}
	else
	contador_componentes = contador_componentes + 1;}
	while ((contador_componentes < 20) && (vector [contador_componentes - 1] != -1));
	cout << "El nuevo vector tiene como resultado: \n";
	do{
	if (contador_pares > 0){
	cout << "En la componente " << contador_mostrar + 1 << " vale: " << vector_pares[contador_mostrar] << "\n";
	contador_mostrar = contador_mostrar + 1;}
	else
	cout << "El vector no posee valores, ya que todos los elementos son impares\n";}
	while(contador_mostrar < contador_pares);	
	system("PAUSE");
	return 0;
}
	
