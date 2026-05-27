#include <iostream>
using namespace std;
/*este programa sirve para crear un segundo vector a partir de uno primigenio al cual se le quitan los elementos
repetidos*/
int main (){
	setlocale(LC_ALL,"spanish");
	float vector[100];
	float vector_repetidos[100]={0};
	int componentes_vector; 
	int contador_componentes;
	int contador_repeticion;
	int contador_comp_repetidas;
	int comprobando_anteriores;
	int mostrar;
	int elementos;
	contador_repeticion = 0;
	comprobando_anteriores = 1;
	componentes_vector = 0;
	contador_componentes = 1;
	contador_comp_repetidas = 1;
	mostrar = 0;
	do{
	cout << "Introduce con cuantas componentes quieres trabajar (entre 1 y 100)\n";
	cin >> elementos;}
	while ((elementos > 100) || (elementos < 1));
	do{
		cout << "Introduce el dato " << componentes_vector + 1 << "\n";
		cin >> vector[componentes_vector];
		componentes_vector = componentes_vector + 1;}
		while (componentes_vector < elementos);
	do{
	comprobando_anteriores = contador_componentes;
	do{
	if (vector[contador_componentes] == vector[contador_componentes - comprobando_anteriores]){
	contador_repeticion = contador_repeticion + 1;
	comprobando_anteriores = comprobando_anteriores - 1;}
	else
	comprobando_anteriores = comprobando_anteriores - 1;}
	while(comprobando_anteriores > 0);
	if (contador_repeticion == 0){
	vector_repetidos[contador_comp_repetidas] = vector[contador_componentes];
	contador_comp_repetidas = contador_comp_repetidas + 1;
	contador_componentes = contador_componentes + 1;}
	else{
	contador_repeticion = 0;
	contador_componentes = contador_componentes + 1;}
	}
	while(contador_componentes < componentes_vector);
	vector_repetidos[0]=vector[0];
	cout << "El nuevo vector tiene como valores: \n";
	do{
	cout << "En la componente " << mostrar + 1 << ": " << vector_repetidos[mostrar] << "\n";
	mostrar = mostrar + 1;}
	while(mostrar < contador_comp_repetidas);
	
	system("PAUSE");
	return 0;
	}

