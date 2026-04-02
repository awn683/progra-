#include <iostream>
using namespace std;
struct Estudiante{
	int *codigo;
	string *nombre;
	int **notas;
	
};
main() {
	Estudiante estudiante;
	
	int fila = 0,columna = 0;
	cout<<"Cuantos Estudiantes desea Agregar:";
	cin>>fila;
	
	cout<<"Cuantas notas por Estudiante desea Agregar:";
	cin>>columna;
	
	estudiante.codigo = new int[fila];
	estudiante.nombre = new string[fila];
	estudiante.notas = new int *[fila];
	for (int i=0;i<fila;i++){
		estudiante.notas[i] = new int[columna];
	}
	cout<<"_____________Ingreso de Notas_____________"<<endl;
	for (int i=0;i<fila;i++){
		cout<<"codigo["<<i<<"]:";
		cin>>estudiante.codigo[i];
		cin.ignore();
		cout<<"Nombre Completo["<<i<<"]:";
		getline(cin,estudiante.nombre[i]);
		for (int ii=0;ii<columna;ii++){
	    cout<<"Ingrese Nota["<<i<<"]:";
	    cin>>*(*(estudiante.notas+i)+ii); 
	}
	   cout<<"_______________________"<<endl;
	}
   	system("pause");
}
