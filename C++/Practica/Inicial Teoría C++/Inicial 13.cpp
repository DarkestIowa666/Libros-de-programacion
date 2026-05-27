#include <iostream>
using namespace std;

int main(){
  setlocale(LC_ALL,"spanish");
  const int DIM_NOTAS = 100;
  double notas[DIM_NOTAS], media=0;
  int util_notas,i;
  //Filtro de entrada
  do{ 
    cout << "Número de alumnos (entre 1 y " << DIM_NOTAS << "): ";
    cin >> util_notas;
  } while (util_notas<1 || util_notas>DIM_NOTAS);
  //Introducción de notas
  for (i=0; i<util_notas; i++){ 
    cout << "nota[" << i << "]: ";
    cin >> notas[i];
  }
  // Cálculo de la media
  for (i=0; i<util_notas; i++)
    media = media + notas[i];
  cout << "\nMedia: " << media/util_notas  << endl;
}

