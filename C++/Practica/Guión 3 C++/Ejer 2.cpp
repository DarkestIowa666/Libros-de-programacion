#include <iostream>
using namespace std;
/*Este programa sirve para saber si los elementos de un vector se encuentran ordenados
si no es así, ordenarlos y mostrar cuantos elementos en posiciones pares tienen un valor par*/
int main(){
  setlocale(LC_ALL,"spanish");
  int TAM;
  int V[100];
  int contador;
  int posicion;
  int contador2;
  int aux;
  cout << "Voy a decirte si los elementos que hay en un vector están ordenados\námbos de tu elección, si no es así los ordenaré y luego \nte diré cuantos elementos pares hay en las posiciones pares.\n";
  do{
    cout << "Introduce cuantas componentes deseas que tenga el vector entre (1 y 100): ";
    cin >> TAM;}
	while(TAM < 1 || TAM > 100);
  cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros y si son negativos se invalidará el dato aportado\n\n";
  do{
  do{
  	cout << "Introduce la componente " << contador << " :\n";
  	cin >> V[contador];}
  	while (V[contador] < 0);
  	contador = contador + 1;}
  	while (contador < TAM);

  contador = 0;
  contador2 = 0;

	do{
    if (V[contador + 1] >= V[contador])
    contador2 = contador2 + 1;
    contador = contador + 1;}
    while (contador < TAM-2);
    if ((contador == contador2) || (TAM == 1))
    cout << "Los elementos del vector SÍ se encuentran ordenados de menor a mayor\n\n";
    else{
    cout << "Los elementos del vector NO se encuentran ordenados\n\n";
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
	contador = 0;
	cout << "El vector ordenado sería :" << "\n";
	do{
	cout << "La componente " << contador << " vale: " << V[contador] << "\n"; 
	contador = contador + 1;}
	while (contador < TAM);}
	contador = 0;
	contador2 = 0;
	do{
	if ((contador % 2 == 1) && (V[contador] % 2 == 0))
	contador2 = contador2 + 1;
	contador = contador + 1;}
	while (contador < TAM);
	cout << "\nEl vector tiene " << contador2 << " elementos pares en las posiciones pares\n";
    system("PAUSE");
    return 0;
}
