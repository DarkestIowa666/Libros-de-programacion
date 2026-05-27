#include <iostream>
using namespace std;
/*este programa sirve para seleccionar el valor mínimo de un vector e indicar donde se
encontró por primera vez*/
int main(){
	setlocale(LC_ALL,"spanish");
	int V[100];
	int TAM;
	int TAM2;
	int valor;
	int posicion;
	int contador;
	int contador2;
	contador = 0;
	int aux;
	bool localizado;
	cout << "A continuación te calcularé el valor mínimo de las \ncomponentes de un vector y la primera posición en la que se da.\n";
	do{
	cout << "Introduce cuantas componentes deseas que tenga el vecto entre (1 y 100): ";
	cin >> TAM;}
	while ((TAM < 1) || (TAM > 100));
	TAM2 = TAM;
	contador = 0;
	cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros\n\n";
	do{
	cout << "Introduce la componente " << contador << "\n";
	cin >> V[contador];
	contador = contador + 1;}
	while (contador < TAM);
	contador = 0;
	cout << "Ahora vas a introducir el nuevo valor en el vector. \nElige el nuevo valor del vector\n";
	cin >> valor;
	do{
	cout << "Ahora elige la posicion (desde 0 hasta el tamaño del vector-1 que es la última componente)\n";
	cin >> posicion;}
	while ((posicion < 0) || (posicion > TAM-1));
	do{
	V[TAM2 - 1] = V[TAM2 - 2];
	TAM2 = TAM2 - 1;}
	while (TAM2 - 1 > posicion);
	V[posicion] = valor;
	cout << "El nuevo vector es: \n";
	do{
	cout << "En la componente: " << contador << " el vector vale: " << V[contador] << "\n";
	contador = contador + 1;}
	while (contador < TAM);
}
	
	
	
