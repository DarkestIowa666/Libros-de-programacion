#include<iostream>
#include<string>
using namespace std;
class LibroCalificaciones{
	public:
		void EstablecerNombreCurso(string nombre){
			nombreCurso=nombre;
		}
		string ObtenerNombreCurso(){
			return nombreCurso;
		}
		void MostrarMensaje(){
			cout<<"Bienvenido al libro de Calificaciones: "<<ObtenerNombreCurso()<<endl;
		}
	private:
		string nombreCurso;
};

int main(){
	string nombreCurso;
	LibroCalificaciones miCalificacion;
	cout<<"Escriba el curso: ";
	getline(cin, nombreCurso);
	miCalificacion.EstablecerNombreCurso(nombreCurso);
	cout<<endl;
	miCalificacion.MostrarMensaje();
	return 0;
}
