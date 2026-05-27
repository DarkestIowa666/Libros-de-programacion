#include <iostream>
using namespace std;
//Este programa sirve para que el usuario cree una matriz y luego salga mostrada en pantalla.
int main(){
	setlocale(LC_ALL,"spanish");
	float matriz[50][50];
	int filas;
	int columnas;
	int contador;
	int contador2;
	float buscado;
	int encontrado;
	contador = 0;
	contador2 = 0;
	cout << "A continuación vas a introducir los elementos de una matriz y te la mostraré C:\n";
	do{
		cout << "Introduce el número de filas (número entero, (1 - 50))";
		cin >> filas;
		}while ((filas > 50) || (filas < 1));
		do{
			cout << "Introduce el número de columnas (número entero, (1 - 50))";
			cin >> columnas;
		}while ((columnas > 50) || (columnas < 1));
		do{
			do{
				cout << "Introduce el elemento: " << contador << ", " << contador2 << "\n";
				cin >> matriz [contador][contador2];
				contador2 = contador2 + 1;
		    }while (contador2 < columnas);
		    contador = contador + 1;
		    contador2 = 0;
		}while (contador < filas);
			
			contador = 0;
			contador2 = 0;
			cout << "la matriz introducida es: \n";
			do{
				do{
					cout << matriz[contador][contador2] << " ";
					contador2 = contador2 + 1;
				}while (contador2 < columnas);
		   	
		   	   	contador = contador + 1;
		   	    contador2 = 0;
		   	    cout << "\n";
		    }while (contador < filas);
		    //ahora buscar un elemento
		    contador = 0;
		    contador2 = 0;
		    cout << "Ahora dime un elemento y yo te digo si está guapetón <3\n";
		    cin >> buscado;
		    do{
			do{
		    	if (buscado == matriz[contador][contador2]){
		    	cout << "elemento encontrado en la posición: " << contador << ", " << contador2 << "\n";
				encontrado = encontrado + 1;}
				contador2 = contador2 + 1;
			}while (contador2 < columnas);
			contador = contador + 1;
			contador2 = 0;
			}while (contador < filas);
			
			if (encontrado == 0)
			cout << "el elemento no fue encontrado.\n ";
			system ("PAUSE");
			return 0;	
			}
