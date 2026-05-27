/* Juego de la Suerte*/ 
#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std; 
int main()
{
	
	int x,a, b, c, token=4;
	srand(time(0));
	
	cout<<"\t********************************************************\n"
	    <<"\t*         Bienvenido a la Maquina de la Suerte         *\n"
		<<"\t*      Quisieras jugar? (presione 1 para jugar)        *\n"
		<<"\t********************************************************\n\n";
	cin>>x;
	while(token!=0)
	{cout<<"Usted Tiene "<<token<< " Intentos\n\n"
	    <<"Halar (1 para tirar, 2 no tirar)\n\n";
	cin>>x;
	
	if(x==1)
{	
	
	 a = 1+rand() %10;
	 b = 1+rand() %10;
	 c = 1+rand() %10;
	
	
	cout<<"\t\t"<<a<<"          "<<b<<"          "<<c<<"\n\n";
	
}
		else
		cout<<"OK\n";
		{		
				
		if(a==b==c)
		{
			token+=4;
			cout<<"GANASTEE!! \n\n";
		}		
		if(a==b || b==c || a==c)
		{
			token+=1;
		
		cout<<"Tienes dos de cada tres\n\n";
		
		}
		else
		{
			token-=1;
		cout<<"*****!!Vaya Perdiste!!***** \n\n";
		}
		
		}
	}
	return 0;
}
