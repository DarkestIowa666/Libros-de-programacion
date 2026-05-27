/*Este programa nos ayudará a entender el paso por referencia :D
Las funciones son código a las que le damos un nombre.
Con entradas y salidas y realizando un procesamiento :D
los cout y los cin solo deberían estar en el main, no en las funciones
ejemplo:

void maximo(){
cout << "Dame dos valores" << "\n";
cin >> n1;
cin >> n2;
if (n1>n2)
cout << "el máximo es" << n1;
else
cout << "el máximo es" << n2;
void no es aplicable porque está a parte del cuerpo de la función,
por lo que es mejor hacerlo de la siguiente forma:
--------------
int maximo (int a, int b){
if (a > b)
return a;
else 
return b;

se llama con:
int res=maximo(7,3)

es reiterativo poner el cout en la funcion y en el main, es mejor en el main porque
es mas general, pero, se puede en el proceso de creación del programa usar dentro de la función
para localizar los fallos más facilmente.

&: Sirve para ligar valores C:

Main           Maximo
n1               7   o 0 si se cambia dentro
n2               9
res              9       

se usa & para funciones de las que no interesan más de 1 resultado.




