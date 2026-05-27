#include <iostream>
#include <vector>
#include <string>
#include <iterator>
using namespace std;
int main(){
setlocale(LC_ALL,"spanish"); 
/*atributos: Nombre, fuerza, resistencia, percepción, inteligencia, Poder Mágico, Maná, Armas Combate,
Melé, Armas a distancia, Cansancio, velocidad*/
int personaje1[15];
int personaje2[15];
int personaje3[15];
int personaje4[15];
string cualidades[15];
string magias[6][3];
int vida[4];
int cansancio[4];
int energia[4];
int suma;
string nombres [4];
int i;
int j;
char seguir;
int Caballero_ornamentado[5]; //clase C
int Fantasma_pegijeras[5]; //Clase C
int Portal_troll[5]; // Clase B
int Centinela_de_luz[5]; // Clase B
int Profesor_encargado[5]; //clase B
int Engullidor[5]; //Clase A
int Empollon[5]; //Clase A
int Sanadora_oscura[5]; //Clase A
int Payaso_maquiavelico[5]; //Clase A
int Guardian_de_la_luz[5]; //Clase S
int Guardian_de_la_oscuridad[5]; //Clase S
cualidades[0] = "Vida";         
cualidades[1] = "Fuerza";        
cualidades[2] = "Resistencia";         
cualidades[3] = "Percepcion";         
cualidades[4] = "Sigilo";         
cualidades[5] = "Poder Magico";         
cualidades[6] = "Energia Magica";         
cualidades[7] = "Armas de combate"; 
cualidades[8] = "Golpes";          
cualidades[9] = "Distancia"; 
cualidades[10] = "Cansancio";     
cualidades[11] = "Velocidad";     

i = 0;
j = 0;
cout << "Bienvenido al juego de rol Damned School (versión para 4 Jugadores).\n";
cout << "Pulsa \"k y luego enter\" para seguir leyendo";
cin >> seguir;
cout << "A continuación procederemos con la creación de ficha de personajes.\nPress k... ";
cin >> seguir;
cout << "--REGLAS PARA LA CREACIÓN DE PERSONAJES-- Press k...\n";
cin >> seguir;
cout << "La suma de todos los atributos deberá ser de 606 \n";
cout << "Cada atributo debe poseer un valor entre 1 y 100 puntos (valores enteros)\n";
cout << "Elige un nombre no muy confuso para facilitar y dar fluidez al juego\n";
cout << "Se te dará una hoja en blanco para pensar con anterioridad como \ncrearás tu personaje\n";
cout << "Press k...";
cin >> seguir;
cout << "Estos son los diferentes atributos que un personaje posee y su significado: \npress k...";
cin >> seguir;
cout << "Nombre: Es el pseudónimo con el que será reconocido tu personaje\nPress k...";
cin >> seguir;
cout << "Vida: Es la cantidad de salud de tu personaje. \nCuando recibas algún punto de daño tu vida también";
cout << " disminuirá \nesa misma cantidad de puntos\npress k...";
cin >> seguir;
cout << "Fuerza: Determina junto con la forma en que estés pegando el valor de ataque\n";
cout << "Por ejemplo, si vas a melé o a distancia, se sumará este parámetro y la fuerza";
cout << "  salvo en el caso de ir cuerpo a cuerpo que se hará la media aritmética\n";
cout << "Press k...";
cin >> seguir;
cout << "Resistencia: Cuando recibas un ataque este valor frenará parte del daño,\n";
cout << "aunque el valor de ataque sea menor que la resistencia, \nrecibirás al menos 1 punto de daño.\nPress k...";
cin >> seguir;
cout << "Percepción: Indica a cuanta cantidad de distancia \npodrás percibir a los enemigos, además a veces ";
cout << "necesitarás cierta percepción \npara localizar cosas ocultas.\nPress k...";
cin >> seguir;
cout << "Sigilo: Sirve para evitar que otros personajes te perciban.\nPara usar esta habilidad debes entrar en ";
cout << "modo especial de sigilo.\nPress k...";
cin >> seguir;
cout << "Poder mágico: El poder mágico sirve para lanzar \nataques mágicos que dependerán";
cout << "unicamente de dicho parámetro.\nLa fuerza no aumentará el ataque de tus poderes mágicos.\n";
cout << "a cambio, estos ataques son a distancia y realizan mucho daño\nPress k...";
cin >> seguir;
cout << "Armas de combate: Hacen que los golpes con \narmas de cuerpo a cuerpo sean más fuertes\nPress k...";
cin >> seguir;
cout << "Golpes: Hacen que los golpes sin armas cuerpo a cuerpo sean más fuertes\nPress k...";
cin >> seguir;
cout << "Armas a distancia: Hacen que los golpes \ncon armas de distancia sean más fuertes\nPress k...";
cin >> seguir;
cout << "Velocidad: Representa cuantas unidades según las distancias \nindicadas en el mapa puedes moverte.";
cout << "generalmente te desplazarás\na la mitad de tu velocidad y usarás el doble para\n";
cout << "Entrar en modo velocidad e ir corriendo\n.Press k...";
cin >> seguir;
cout << "Cansancio y Energía mágica: El cansancio se consume siempre que se use\n";
cout << "cualquier tipo de ataque, se esté corriendo, o se entre en modo sigilo.\n";
cout << "La energía mágica se usa solo al usar ataques mágicos\nPress k...";
cin >> seguir;
cout << "Velocidad Grupal: Cuando los jugadores vayan en grupo la velocidad\ndel grupo será la velocidad del jugador más lento\n";
cout << "Percepción Grupal: Será la del jugador más perceptivo\n";
cout << "Tipos de magias: Luz, Oscuridad, Agua, Fuego, Aire, Tierra, \n";
cout << "Poderes de cada tipo: \n";
cout << "Luz: Rayo purificador, escudo de luz, niebla\n";
cout << "Oscuridad: Rayo Absorve-almas, Cadenas del infierno, Sombra\n";
cout << "Agua: Ola rompiente, Sanación Hidromórfica, Falsa figura\n";
cout << "Fuego: Llama abrazadora, nova energética, transportación friccionante\n";
cout << "Aire: Muro de aire, Sanación Ancestral, Teletransportación\n";
cout << "Tierra: Muro de tierra, Bola de tierra, Anti-maleficios\n";
cin >> seguir;
cout << "Rayo purificador: Hace daño y atraviesa a todos los enemigos \nen línea recta. Puede cegarlos.\n";
cout << "Escudo de luz: Puede tirarse en otros aliados, \nprotege parcialmente de cualquier tipo de daño y maleficios\n";
cout << "Niebla: Ciega a todos los enemigos alrededor y \nteleporta al grupo a una ubicación cercana aleatoria\n";
cin >> seguir;
cout << "Rayo Absorve-almas. Hace daño y puede hacer enloquecer brevemente al enemigo\n";
cout << "Cadenas del infierno: Paraliza al enemigo.\n";
cout << "Sombra: Te vuelves una sombra durante unos segundos \nlo que te hace inmune durante cierto período de tiempo\n";
cin >> seguir;
cout << "Ola rompiente: Invoca una Ola en una dirección que \npuede arrastrar a los enemigos y provocarles daño\n";
cout << "Sanación hidromórfica: No puede usarse sobre sí mismo. \nSana a un aliado y le otorga energía mágica\n";
cout << "Falsa figura: Esquivas el próximo ataque y te\nteleportas detrás del enemigo.\n";
cin >> seguir;
cout << "Llama Abrazadora: Lanzas una llama de fuego que hace \ndaño al enemigo y le hace retroceder\n";
cout << "Nova energética: Crea una espiral de fuego alrededor \ndel grupo que hace daño a quien haya alrededor y cura ligeramente al grupo y\n le resta cansancio\n";
cout << "Transportación friccionante: El personaje se avalanza \nen una dirección muy rapidamente dejando tras de sí una hilera de fuego \nque arrasa a quien se encontrase allí\n";
cin >> seguir;
cout << "Muro de aire: Crea un muro que impide el camino y empuja \na quien choca contra él, haciendole algo de daño\n";
cout << "Sanación ancestral: Cura instantaneamente un aliado, \ntampoco puede usarse sobre sí mismo.\n";
cout << "Teletransportación: Te desplazas a la ubicación objetivo: \n";
cin >> seguir;
cout << "Muro de tierra: Creas un muro que impide el camino y \naplasta a quien estuviere sobre él\n";
cout << "Bola de tierra: Lanza una bola de tierra que impacta \ncontra un enemigo y puede cegarle\n";
cout << "Anti-maleficios: Puedes usarlo sobre un aliado para \nquitarle cualquier estado negativo\n";
cout << "También habrá magias especiales pero solo se desvelarán si un personaje llega a poder usarlas";
cin >> seguir;
cout << "Comenzemos con la introducción del personaje:\n";
cout << "Introduce el nombre del personaje 1:\n";
cin >> nombres[0];
cout << "Introduce el nombre del personaje 2:\n";
cin >> nombres[1];
cout << "Introduce el nombre del personaje 3:\n";
cin >> nombres[2];
cout << "Introduce el nombre del personaje 4:\n";
cin >> nombres[3];
do{
suma = 0;
do{
cout << "Introduce " << cualidades[i] << " de " << nombres[0] << ": ";
cin >> personaje1[i];
if ((personaje1[i] < 1) || (personaje1[i] > 100))
cout << "Valor incorrecto para ese atributo\n";
else 
i = i + 1;}
while(i<12);
i = 0;
do{	
suma = suma + personaje1[i];
i = i + 1;}
while(i < 12);
i = 0;
if (suma != 606)
cout << "La suma de los atributos es incorrecta\n";}
while(suma != 606);
i = 0;
do{
suma = 0;
do{
cout << "Introduce " << cualidades[i] << " de " << nombres[1] << ": ";
cin >> personaje2[i];
if ((personaje2[i] < 1) || (personaje2[i] > 100))
cout << "Valor incorrecto para ese atributo\n";
else 
i = i + 1;}
while(i<12);
i = 0;
do{	
suma = suma + personaje2[i];
i = i + 1;}
while(i < 12);
i = 0;
if (suma != 606)
cout << "La suma de los atributos es incorrecta\n";}
while(suma != 606);
i = 0;
do{
suma = 0;
do{
cout << "Introduce " << cualidades[i] << " de " << nombres[2] << ": ";
cin >> personaje3[i];
if ((personaje3[i] < 1) || (personaje3[i] > 100))
cout << "Valor incorrecto para ese atributo\n";
else 
i = i + 1;}
while(i<12);
i = 0;
do{	
suma = suma + personaje3[i];
i = i + 1;}
while(i < 12);
i = 0;
if (suma != 606)
cout << "La suma de los atributos es incorrecta\n";}
while(suma != 606);
i = 0;
do{
suma = 0;
do{
cout << "Introduce " << cualidades[i] << " de " << nombres[3] << ": ";
cin >> personaje4[i];
if ((personaje4[i] < 1) || (personaje4[i] > 100))
cout << "Valor incorrecto para ese atributo\n";
else 
i = i + 1;}
while(i<12);
i = 0;
do{	
suma = suma + personaje4[i];
i = i + 1;}
while(i < 12);
i = 0;
if (suma != 606)
cout << "La suma de los atributos es incorrecta\n";}
while(suma != 606);
cout << "\n";
cout << nombres[0] << ":  ";
do{
cout << personaje1[i] << "  ";
i = i + 1;
}while (i<12);
cout << "\n\n";
i = 0;
cout << nombres[1] << ":  ";
do{
cout << personaje2[i] << "  ";
i = i + 1;
}while (i<12);
cout << "\n\n";
i = 0;
cout << nombres[2] << ":  ";
do{
cout << personaje3[i] << "  ";
i = i + 1;
}while (i<12);
cout << "\n\n";
i = 0;
cout << nombres[3] << ":  ";
do{
cout << personaje4[i] << "  ";
i = i + 1;
}while (i<12);
cout << "\n\n";
vida[0] = personaje1[0];
vida[1] = personaje2[0];
vida[2] = personaje3[0];
vida[3] = personaje4[0];
cansancio[0] = personaje1[0];
cansancio[1] = personaje2[0];
cansancio[2] = personaje3[0];
cansancio[3] = personaje4[0];
energia[0] = personaje1[0];
energia[1] = personaje2[0];
energia[2] = personaje3[0];
energia[3] = personaje4[0];
cout << "Vamos ahora con las reglas generales de Damned School\nPress k...";
cout << "Damned school es un rol de puzzles y lucha donde el objetivo es\n ir pasando las distintas";
cout << "Etapas sin morir, si un jugador muere \nabandonará el juego o esperará a ser resucitado\n";
cout << "Hay distintos modos de interactuar, cuando el máster esté en silencio se entenderá que los\n";
cout << "jugadores deberán explorar el terreno o hacer algo. Si por el contrario el máster está\n";
cout << "narrando algo significa que se va a dar situación de lucha \no algo importante está ocurriendo";
cout << "Cuando el máster esté narrando se le puede interrumpir de 2 formas\nPress k...";
cin >> seguir;
cout << "Diciendo \"pero entonces\" dando a entender que se quiere responder\n a algo que está a punto de suceder";
cout << "o diciendo, \"antes de todo\", queriendo hacer algo antes de que pueda ocurrir otra cosa";
cout << "Hay acciones ininterrumpibles, por lo que se deberá preveer que ocurrirá y actuar antes\nPress k...";
cin >> seguir;
cout << "Todo está automatizado, así que no hay que preocuparse.";
cout << "Disfrutad\nPress k...";
cin >> seguir;
cout << "Oh, se me olvidaba, deberíais de coger qué poderes mágicos quereis poseer.";
magias[0][0] = "Rayo purificador";
magias[0][1] = "Escudo de luz";
magias[0][2] = "Niebla";
magias[1][0] = "Rayo absorve-almas";
magias[1][1] = "Cadenas del infierno";
magias[1][2] = "Sombra";
magias[2][0] = "Ola rompiente";
magias[2][1] = "Sanación Hidromórfica";
magias[2][2] = "Falsa figura";
magias[3][0] = "Llama abrazadora";
magias[3][1] = "Nova energética";
magias[3][2] = "Transportación friccionante";
magias[4][0] = "Muro de aire";
magias[4][1] = "Sanación ancestral";
magias[4][2] = "Teletransportación";
magias[5][0] = "Muro de tierra";
magias[5][1] = "Bola de tierra";
magias[5][2] = "Anti-maleficios";
magias[6][0] = "Escudo radiante disipador";    // 3 en luz: Vuelve inmune a un personaje durante unos segundos 
magias[6][1] = "Cadenas absorve-almas";       // 3 en osc: Paraliza, aturde y hace mucho daño a un enemigo
magias[6][2] = "Tsunami reparador";          //3 en agua: Teleporta y cura a todos los aliados
magias[7][0] = "Incineración";               //3 en fuegoAbsorve energía y hace mucho daño a un enemigo
magias[7][1] = "Bendición de los vientos";   //3 en aire Cura por completo a un personaje y le otorga velocidad = 300 durante un tiempo
magias[7][2] = "Meteoros";      //3 en aire Hace daño a todos los enemigos en área
magias[8][0] = "Destrucción Lineal"; //Rayos y llama inflinge muchísimo daño a todos los enemigos en una direccion
magias[8][1] = "Invisibilidad"; //3 de los 4 siguientes: sombra, transport, teletransp, falsa fig
magias[8][2] = "Ira de purforos"; //escudo de luz + nova energetica recibes Restaura toda la energía y cansancio de un aliado y bloquea el próximo impacto que recibiese
magias[9][0] = "Obstrucción"; //2 muros + ola rompiente Invoca un muro irrebasable y que hace daño.
magias[9][1] = "Resurrección"; //2 sanaciones + anti-maleficios. Resucita a un aliado con toda la vida.
magias[9][2] = "Visión del mapa"; //Bola de tierra + 100Magia. Desbloquea el mapa entero

Caballero_ornamentado [0] = 150;  //vida  fuerza  resistencia  percepción  velocidad 
Caballero_ornamentado [1] = 200;
Caballero_ornamentado [2] = 30; 
Caballero_ornamentado [3] = 20;
Caballero_ornamentado [4] = 20;     
//Descripción: El caballero ornamentado es un caballero lento, pesado, y con una armadura bastante mala. Sin embargo posee una cantidad de vida bastante decente y si te da, te apaña.
cout << "La elección de las magias se hará manualmente.(Press k...)";
cin >> seguir;
cout << "Que comienze la historia.(Press k...)";
system("PAUSE");
}

