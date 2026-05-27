#include <iostream>
using namespace std;
/*Este programa sirve para crear un vector que se obtenga del dado sustituyendo los elementos 
repetidos por -1, también indicará los elementos modificados para ello.*/
int main(){
  setlocale(LC_ALL,"spanish");
  int TAM;
  int V[20];
  int contador;
  int contador2;
  int modificaciones;
  bool modificacion;
  modificaciones = 0; 
  TAM = 20;
    cout << "Voy a crear un vector que se obtenga del dado \nsustituyendo los elementos repetidos por -1, ámbos de 20 elementos\n";
    cout << "\nAhora introduce los valores de las componentes, recuerda que\nlos vectores han de poseer valores enteros y si son negativos se invalidará el  dato aportado\n\n";
    do{
    do{
  	cout << "Introduce la componente " << contador << " :\n";
  	cin >> V[contador];}
  	while (V[contador] < 0);
  	contador = contador + 1;}
  	while (contador < TAM);
    contador = 0;
    contador2 = 1;
    modificacion = false;
    do{
    do{
    if (V[contador2] == V[contador]){
    V[contador2] = -1;
    modificacion = true;
    modificaciones = modificaciones + 1;}
    contador = contador + 1;}
    while((contador < contador2) && (modificacion == false));
    contador2 = contador2 + 1;
	contador = 0;
	modificacion = false;}
    while(contador2 < TAM);
    
    contador = 0;

    cout << "El nuevo vector es: \n";
    do{
    cout << "En la componente " << contador << " vale" << V[contador] << "\n";
    contador = contador + 1;}
    while (contador < TAM);
    cout << "Además, para formar el nuevo vector se han llevado a cabo " << modificaciones << " modificaciones\n";
    system("PAUSE");
    return 0;
}
