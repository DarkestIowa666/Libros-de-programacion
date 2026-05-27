#include <iostream>
using namespace std;
/*Este programa sirve para mostrar cuantas veces se repite cierto elemento en un vector
ámbos de elección por el usuario*/
int main(){
  setlocale(LC_ALL,"spanish");
  int TAM;
  int V[100];
  int buscado;
  int contador;
  int posicion;
  int encontrado;
cout << "Voy a calcularte cuantas veces se repite un elemento en un vector\námbos de tu elección\n";
  do{
    cout << "Introduce cuantas componentes deseas que tenga el vector entre (1 y 100): ";
    cin >> TAM;
  }while(TAM < 1 || TAM > 100);
  cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros\n\n";
  do{
  	cout << "Introduce la componente " << contador << " :\n";
  	cin >> V[contador];
  	contador = contador + 1;}
  	while (contador < TAM);

  cout << "Introduce que valor quieres que compruebe y te diré\ncuantas veces se repite: \n";
  cin >> buscado;

  contador = 0;
  encontrado = 0;
  
  while (contador < TAM) {
    if (V[contador] == buscado){
    encontrado = encontrado + 1;
    contador = contador + 1;
    }
    else
      contador = contador + 1;}

  if (encontrado == 0)
  cout << "No encontrado" << endl;
  if (encontrado != 0)
  cout << "El elemento aparece " << encontrado << " veces en el vector \n";
    system("PAUSE");
    return 0;
}
