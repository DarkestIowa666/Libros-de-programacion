//Ejemplo 1 - Libro calificaciones
#include<iostream>
using namespace std;
class LibroCalificaciones{
	public: // especificador de acceso.
		void mostrarMensaje(){
			cout<<"Bienvenido al libro de calificaciones!!!";
	}
};
main(){
	LibroCalificaciones MiCalificacion;
	MiCalificacion.mostrarMensaje();
	return 0;
}
