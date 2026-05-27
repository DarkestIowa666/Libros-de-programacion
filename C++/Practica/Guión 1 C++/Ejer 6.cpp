#include <iostream>
#include <cmath>
using namespace std;

int main(){
setlocale(LC_ALL,"spanish");
int a;
int b;
int dif;
cout << "Introduce el resultado del equipo A";
cin >> a;
cout << "Introduce el resultado del equipo B";
cin >> b;
dif=a-b;
if (dif<=-20) 
cout << "El equipo B derrotó ampliamente al equipo A";
else{
if (dif<0)
cout << "El equipo B derrotó al equipo A";
else{
if (dif==0)
cout << "El equipo A y el equipo B empataron";
else{
if (dif<20)
cout << "El equipo A derrotó al equipo B";
else
cout << "El equipo A derrotó ampliamente al equipo B";	
}	
}
}
system ("PAUSE");
}

