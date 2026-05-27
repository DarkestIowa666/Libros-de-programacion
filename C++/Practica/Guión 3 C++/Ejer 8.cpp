#include <iostream>
using namespace std;
/*Este programa sirve para que dada una matriz elegida por el usuario, se indique si
la matriz es escalonada por filas, por columnas, o si directamente es escalonada*/
int main(){
	setlocale(LC_ALL,"spanish");
	int matriz[50][50];
	int N;
	int M;
	int contador;
	int contador2;
	int ceros_fila[50];
	int ceros_columna[50];
	bool escalonada;
	bool escalonada2;
	contador = 0;
	contador2 = 0;
	cout << "Ahora vamos a introducir una matriz para comprobar si es\nescalonada o no por filas o columnas o directamente escalonada\nEl número de filas y columnas deberá ser mayor que 2 puesto que en una matriz\ncon una fila o columna o menos no tiene sentido calcular si está escalonada y \nmenor que 50 (tamaño máximo del vector)\n";
	do{
	cout << "Introduce el número de filas de la matriz(2-50)\n";
	cin >> N;
	if ((N < 2 ) || (N > 50))
	cout << "Número Inválido, inserta otro\n";}
	while ((N < 2 ) || (N > 50));
	do{
	cout << "Introduce el número de columnas de la matriz\n";
	cin >> M;
	if ((M < 2 ) || (M > 50))
	cout << "Número Inválido, inserta otro\n";}
	while ((M < 2) || (M > 50));
	do{
	do{
		cout << "Introduce el elemento" << contador << " , " << contador2 << "\n";
		cin >> matriz[contador][contador2];
		contador2 = contador2 + 1;}
		while(contador2 < M);
		contador = contador + 1;
		contador2 = 0;}
		while(contador < N);
	contador = 0;
	cout << "La matriz introducida es: \n";
	do{
	do{
	cout << matriz[contador][contador2] << "  ";
	contador2 = contador2 + 1;}
	while (contador2 < M);
	contador2 = 0;
	contador = contador + 1;
	cout << "\n";}
	while (contador < N);
	contador = 0;
	do{
		do{
		if (matriz[contador][contador2] == 0)
		ceros_fila[contador] = ceros_fila[contador] + 1;
		contador2 = contador2 + 1;}
		while (contador2 < M);
		contador2 = 0;
		contador = contador + 1;}
		while (contador < N);
		contador = 0;
		escalonada = true;
		do{
		if (ceros_fila[contador+1] <= ceros_fila[contador])
		escalonada = false;
		contador = contador + 1;}
		while ((escalonada == true) && (contador+1 < N));
		if (escalonada == true)
		cout << "La matriz es escalonada por filas\n";
		else 
		cout << "La matriz no es escalonada por filas\n";
		contador = 0;
		do{
		do{
		if (matriz[contador][contador2] == 0)
		ceros_columna[contador2] = ceros_columna[contador2] + 1;
		contador = contador + 1;}
		while (contador < N);
		contador = 0;
		contador2 = contador2 + 1;}
		while (contador2 < M);
		contador2 = 0;
		escalonada2 = true;
		do{
		if (ceros_columna[contador+1] <= ceros_columna[contador])
		escalonada2 = false;
		contador = contador + 1;}
		while ((escalonada2 == true) && (contador+1 < M));
		if (escalonada2 == true)
		cout << "La matriz es escalonada por columnas\n";
		else 
		cout << "La matriz no es escalonada por columnas\n";
		if ((escalonada == true) || (escalonada2 == true))
		cout << "La matriz es escalonada\n";
		else
		cout << "La matriz no es escalonada\n";
		
				
	}
	
