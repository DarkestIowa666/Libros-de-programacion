#include <iostream>
using namespace std;
/*Este programa sirve para que el usuario cree una matriz y luego salga 
mostrada en pantalla, además esa matriz representa la distancia entre diferentes
ciudades sobre las cuales se calculará:
las más cercanas, las más lejanas, distancia total/carretera (promedio),
cual es la ciudad mejor conectada (distancia al resto menor) y la peor conectada*/
int main(){
	setlocale(LC_ALL,"spanish");
	float matriz[50][50];
	float matriz2 [50][50];
	int filas;
	int columnas;
	int contador;
	int contador2;
	int contador3;
	int ciudad1;
	int ciudad2;
	int ciudad_conectada;
	float suma;
	float elementos;
	float conexion[50];
	float conexion2[50];
	contador = 0;
	contador2 = 0;
	cout << "A continuación vas a introducir los elementos de una matriz que\nrepresentan la distancia entre unas ciudades y otras\nLuego iremos calculando: \nCiudades más cercanas\nCiudades más lejanas\nDistancia promedio por carretera\nCiudad mejor conectada\nCiudad peor conectada";
	do{
		cout << "Introduce el número de ciudades (número entero, (1 - 50))\n";
		cin >> filas;
		}while ((filas > 50) || (filas < 1));
		columnas = filas;
		do{
			do{
				cout << "\nIntroduce la distancia entre la ciudad " << contador << " y la ciudad " << contador2 << "\n";
				if (contador == contador2){
				cout << "en este caso ámbas ciudades son la misma por lo que \nla distancia es 0\n";
				matriz [contador][contador2] = 0;
				contador2 = contador2 + 1;}
				else
				if (contador2 < contador){
				cout << "La distancia entre estas ciudades ya fue introducida\n";
				matriz [contador][contador2] = matriz[contador2][contador];
				contador2 = contador2 + 1;}
				else
				do{
				cin >> matriz [contador][contador2];
				if (matriz[contador][contador2] < 1)
				cout << "La distancia ha de ser > 0, introduce una nueva distancia\n";
				else
				contador2 = contador2 + 1;
			}while (matriz[contador][contador2-1] < 1);
		    }while (contador2 < columnas);
		    contador = contador + 1;
		    contador2 = 0;
		}while (contador < filas);
			
			contador = 0;
			contador2 = 0;
			cout << "\nla matriz que representa las distancias es: \n";
			do{
				do{
					cout << matriz[contador][contador2] << "  ";
					contador2 = contador2 + 1;
				}while (contador2 < columnas);
				contador2 = 0;
				contador = contador + 1;	
				cout << "\n";
			    }while (contador < filas);
		   		contador = 0;
		   		contador2 = 0;
		   		do{
		   		do{
		   			matriz2 [contador][contador2] = matriz[contador][contador2];
		   		   	contador2 = contador2 + 1;
				    }while (contador2 < columnas);
					contador2 = 0;
					contador = contador + 1;	
				    }while (contador < filas);
		   	   	contador = 0;
		   	    contador2 = 0;
		    if (filas == 2)
		    cout << "Las ciudades más cercanas son las dos únicas existenes\n";
		    else
		    if (filas == 1)
		    cout << "\nSolo hay una ciudad por lo que no pueden decirse las dos\nciudades más cercanas.\n";
		    else{
		    do{
		    do{
		    	if ((contador < contador2) && (matriz[contador][contador2] <= matriz[0][1])){
		    	ciudad1 = contador;
		    	ciudad2 = contador2;
				matriz [0][1] = matriz[contador][contador2];}
				contador2 = contador2 + 1;}
				while (contador2 < columnas);
				contador = contador + 1;
				contador2 = 0;}
				while (contador < filas);
				contador = 0;
				contador2 = 0;
			cout << "Las ciudades más cercanas son: la ciudad " << ciudad1 << " y la ciudad " << ciudad2 << "\n";}
			do{
		   		do{
		   			matriz [contador][contador2] = matriz2[contador][contador2];
		   		   	contador2 = contador2 + 1;
				    }while (contador2 < columnas);
					contador2 = 0;
					contador = contador + 1;	
				    }while (contador < filas);
			contador = 0;
			contador2 = 0;
			if (filas == 2)
		    cout << "\nLas ciudades más lejanas son las dos únicas existenes\n";
		    else
		    if (filas == 1)
		    cout << "\nSolo hay una ciudad por lo que no pueden decirse las dos\nciudades más lejanas.\n";
		    else{
			do{
			do{
				if (((ciudad1 != contador) || (ciudad2 != contador2)) && ((contador < contador2) && (matriz[ciudad1][ciudad2] == matriz[contador][contador2])))
				cout << "las ciudades " << contador << " y " << contador2 << " son igual de cercanas\n";
				contador2 = contador2 + 1;
				}while (contador2 < columnas);
				contador2 = 0;
				contador = contador + 1;
			    }while (contador < filas);
			    contador = 0;
			    contador2 = 0;
		    do{
		    do{
		    	if ((contador < contador2) && (matriz[contador][contador2] >= matriz[0][1])){
		    	ciudad1 = contador;
		    	ciudad2 = contador2;
				matriz [0][1] = matriz[contador][contador2];}
				contador2 = contador2 + 1;}
				while (contador2 < columnas);
				contador = contador + 1;
				contador2 = 0;}
				while (contador < filas);
				contador = 0;
				contador2 = 0;
			cout << "\nLas ciudades más lejanas son: la ciudad " << ciudad1 << " y la ciudad " << ciudad2 << "\n";
			
			do{
			do{
				if (((ciudad1 != contador) || (ciudad2 != contador2)) && ((contador < contador2) && (matriz[0][1] == matriz2[contador][contador2])))
				cout << "las ciudades " << contador << " y " << contador2 << " son igual de lejanas\n";
				contador2 = contador2 + 1;
				}while (contador2 < columnas);
				contador2 = 0;
				contador = contador + 1;
			    }while (contador < filas);}
			    contador = 0;
			contador2 = 0;
			    do{
		   		do{
		   			matriz [contador][contador2] = matriz2[contador][contador2];
		   		   	contador2 = contador2 + 1;
				    }while (contador2 < columnas);
					contador2 = 0;
					contador = contador + 1;	
				    }while (contador < filas);
			
			contador = 0;
			contador2 = 0;
			suma = 0;
			elementos = 0;
			do{
			do{
			if (contador < contador2){
			suma = suma + matriz[contador][contador2];
			elementos = elementos + 1;}
			contador2 = contador2 + 1;}
			while (contador2 < columnas);
			contador2 = 0;
			contador = contador + 1;}
			while (contador < filas);
			if (filas == 1)
			cout << "\nAl solo haber una ciudad, no es posible realizar una media de las carreteras,\npuesto que se necesitan al menos dos ciudades para que estas se conecten por \nunacarretera.\n";
			else
			cout << "\nLa longitud promedio de las carreteras es de " << suma/elementos << "\n";
		   contador = 0;
		   contador2 = 0;
		   suma = 0;
		   do{
			do{
			suma = suma + matriz[contador][contador2];
			contador2 = contador2 + 1;}
			while(contador2 < columnas);
			conexion[contador] = suma;
			suma = 0;
			contador2 = 0;
			contador = contador + 1;}
			while(contador < columnas);
			contador = 0;
			do{
				conexion2[contador] = conexion[contador];
				contador = contador + 1;}
				while (contador < columnas);
				contador = 0;
			if (filas == 2)
			cout << "Al haber 2 ciudades la forma en que se conectan es solo una.\n";
			else
			if (filas == 1)
			cout << "\nAl haber 1 ciudad no hay conexiones que comparar\n";
			else{
			do{
			if (conexion[0] >= conexion[contador]){
			conexion[0] = conexion[contador];
			ciudad_conectada = contador;}
			contador = contador + 1;}
			while (contador < filas);
			cout << "\nLa ciudad mejor conectada (cuya suma de distancias al resto es menor)\nes la ciudad: " << ciudad_conectada << "\n";
		    contador = 0;
			do{
				conexion[contador] = conexion2[contador];
				contador = contador + 1;}
				while (contador < columnas);
				contador = 0;
				do{
				if ((conexion[ciudad_conectada] == conexion[contador]) && (ciudad_conectada != contador))
				cout << "La ciudad " << contador << " está igualmente de bien conectada\n";
				contador = contador + 1;}
				while (contador < columnas);
				contador = 0;
			do{
			if (conexion[0] <= conexion[contador]){
			conexion[0] = conexion[contador];
			ciudad_conectada = contador;}
			contador = contador + 1;}
			while (contador < filas);
			cout << "La ciudad peor conectada (cuya suma de distancias al resto es mayor)\nes la ciudad: " << ciudad_conectada << "\n";
			contador = 0;
				do{
				conexion[contador] = conexion2[contador];
				contador = contador + 1;}
				while (contador < columnas);
				contador = 0;
			do{
				if ((conexion[ciudad_conectada] == conexion[contador]) && (ciudad_conectada != contador))
				cout << "La ciudad " << contador << " está igualmente de mal conectada\n";
				contador = contador + 1;}
				while (contador < columnas);}
			system ("PAUSE");
			return 0;	
		} 
