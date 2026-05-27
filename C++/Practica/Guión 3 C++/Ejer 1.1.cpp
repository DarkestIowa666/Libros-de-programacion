#include <iostream>
using namespace std;
/*este programa sirve para seleccionar el valor máximo de un vector haciendo uso del 
reordenamiento de datos por el método burbuja.*/
int main(){
	setlocale(LC_ALL,"spanish");
	int V[100];
	int TAM;
	int contador;
	int contador2;
	contador = 0;
	int aux;
	cout << "A continuación te calcularé el valor máximo de las \ncomponentes de un vector a tu elección\n";
	do{
	cout << "Introduce cuantas componentes deseas que tenga el vecto entre (1 y 100): ";
	cin >> TAM;}
	while ((TAM < 1) || (TAM > 100));
	cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros\n\n";
	do{
	cout << "Introduce la componente " << contador << "\n";
	cin >> V[contador];
	contador = contador + 1;}
	while (contador < TAM);
	contador = 0;
	contador2 = 0;
	do{
	do{
	if (V[contador2] < V[contador]){
	aux = V[contador2];
	V[contador2] = V[contador];
	V[contador] = aux;}
	contador = contador + 1;}
	while (contador < contador2);
	contador = 0;
	contador2 = contador2 + 1;}
	while (contador2 < TAM);
	cout << "El máximo del vector sería: ";
	cout << V[TAM-1] << "\n";  
	system ("PAUSE");
	return 0;
}
