#include <iostream>
using namespace std;
/*este programa sirve para calcular la media aritmética de las componentes de un vector
que son elegidas por el usuario*/
int main(){
	setlocale(LC_ALL,"spanish");
	int V[100];
	int TAM;
	int contador;
	int contador2;
	contador = 0;
	float suma;
	float media;
	cout << "A continuación te calcularé la media aritmética de las \ncomponentes de un vector a tu elección\n";
	do{
	cout << "Introduce cuantas componentes deseas que tenga el vector entre (1 y 100): ";
	cin >> TAM;}
	while ((TAM < 1) || (TAM > 100));
	cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros\n\n";
	do{
	cout << "Introduce la componente " << contador << "\n";
	cin >> V[contador];
	suma = suma + V[contador];
	contador = contador + 1;}
	while (contador < TAM);
	cout << "La media de las componentes del vector es: " << suma/contador << "\n";
	
	system("PAUSE");
}
