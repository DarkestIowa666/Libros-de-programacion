#include<iostream>
using namespace std; 
class LibroCalificaciones{
	public:
		void MostrarMensaje(string NombreCurso){
			cout<<"Bienvenido a Libro de Calificaciones para: "<<NombreCurso<<endl;}
};
int main(){
	string NombreCurso;
	LibroCalificaciones MiCalificacion;
	
	cout<<"Escriba el nombre del curso: ";
	getline(cin, NombreCurso);
	cout<<endl;
	MiCalificacion.MostrarMensaje(NombreCurso);
	return 0;
}
