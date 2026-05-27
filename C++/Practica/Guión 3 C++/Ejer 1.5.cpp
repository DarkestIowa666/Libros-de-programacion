#include <iostream>
using namespace std;
/*Este programa sirve para mostrar cuantos elementos diferentes tiene un vector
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
  cout << "Voy a calcularte cuantos elementos diferentes hay en un vector\námbos de tu elección\n";
  do{
    cout << "Introduce cuantas componentes deseas que tenga el vector entre (1 y 100): ";
    cin >> TAM;
  }while(TAM < 1 || TAM > 100);
  elementos_diferentes = TAM;
  cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros\n\n";
  do{
  	cout << "Introduce la componente " << contador << " :\n";
  	cin >> V [contador];
  	contador = contador + 1;}
  	while (contador < TAM);

  contador = 0;
  encontrado = 0;
  contador2 = 1;
  resta_realizada = false;
    do{
	do{
    if (V[contador2] == V[contador]){
    elementos_diferentes = elementos_diferentes - 1;
    resta_realizada = true;}
    contador = contador + 1;
	}
    while ((contador < contador2) && (resta_realizada == false));
    contador2 = contador2 + 1;
    resta_realizada = false;
    contador = 0;}
    while(contador2 < TAM);
    
    cout << "El vector tiene: " << elementos_diferentes << " elementos diferentes\n";
    system("PAUSE");
    return 0;
}
