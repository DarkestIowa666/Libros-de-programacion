#include <iostream>
using namespace std;
/*Este programa sirve para saber si los elementos de un vector se encuentran ordenados
ámbos de elección por el usuario*/
int main(){
  setlocale(LC_ALL,"spanish");
  int TAM;
  int V[100];
  int buscado;
  int contador;
  int posicion;
  int encontrado;
  int elementos_diferentes;
  int contador2;
  bool resta_realizada;
  cout << "Voy a decirte si los elementos que hay en un vector están ordenados\námbos de tu elección\n";
  do{
    cout << "Introduce cuantas componentes deseas que tenga el vector entre (1 y 100): ";
    cin >> TAM;
  }while(TAM < 1 || TAM > 100);
  elementos_diferentes = TAM;
  cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros\n\n";
  do{
  	cout << "Introduce la componente " << contador << " :\n";
  	cin >> V[contador];
  	contador = contador + 1;}
  	while (contador < TAM);

  contador = 0;
  encontrado = 0;
  contador2 = 0;
  resta_realizada = false;
	do{
    if (V[contador + 1] >= V[contador])
    contador2 = contador2 + 1;
    contador = contador + 1;}
    while (contador < TAM);
    if ((contador == contador2) || (TAM == 1))
    cout << "Los elementos del vector SÍ se encuentran ordenados de menor a mayor\n";
    else
    cout << "Los elementos del vector NO se encuentran ordenados\n";
    system("PAUSE");
    return 0;
}
