#include <iostream>
using namespace std;
/*este programa sirve para seleccionar el valor máximo de un vector e indicar donde se 
encontró por primera vez*/
int main(){
	setlocale(LC_ALL,"spanish");
	int V[100];
	int W[100];
	int TAM;
	int contador;
	int contador2;
	contador = 0;
	int aux;
	bool localizado;
	cout << "A continuación te calcularé el valor máximo de las \ncomponentes de un vector y la primera posición en la que se da.\n";
	do{
	cout << "Introduce cuantas componentes deseas que tenga el vecto entre (1 y 100): ";
	cin >> TAM;}
	while ((TAM < 1) || (TAM > 100));
	contador = 0;
	cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros\n\n";
	do{
	cout << "Introduce la componente " << contador << "\n";
	cin >> V[contador];
	contador = contador + 1;}
	while (contador < TAM);
	contador = 0;
	do{
	W[contador] = V[contador];
	contador = contador + 1;}
	while (contador < TAM);
	contador2 = 0;
	contador = 0;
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
	do{
	if (V[TAM-1]==W[contador])
	localizado = true;
	else
	contador = contador + 1;}
	while(localizado == false);
	cout << "El máximo del vector sería: ";
	cout << V[TAM-1] << "\n" << "y está en la posición: " << contador << "\n"; 
	system ("PAUSE");
	return 0;
}
