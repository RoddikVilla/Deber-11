//4)Eres un alquimista y tienes un libro de recetas de pociones. 
//Cada poción tiene un nombre, una lista de ingredientes, 
//un tiempo de preparación en minutos y su efecto mágico. 
//Debes definir una estructura PocionMagica 
//y los ingredientes deben ser un vector<string> dentro del propio struct. 
//Pide al usuario que ingrese 3 pociones diferentes con sus recetas (valores quemados). 
//Luego, el programa debe permitir al usuario escribir el nombre de un ingrediente 
//(ej. "Raíz de mandrágora") y mostrar todas las opciones que lo utilizan. 
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct PocionMagica{
	string nombre,efecto;
	float tiempo;
	vector<string> ingredientes;
};

void cargarPociones(PocionMagica p[5], int tam){
	p[0].nombre = "Pocion de Fuerza";	
	p[0].efecto = "Mayor Fuerza Bruta";	
	p[0].tiempo = 30;	
	p[0].ingredientes.push_back("Espinaca Espectral");	
	p[0].ingredientes.push_back("Carne Seca de Dragon");
	
	p[1].nombre = "Pocion de Invulnerabilidad";	
	p[1].efecto = "Mayor Resistencia y Agilidad";	
	p[1].tiempo = 45;	
	p[1].ingredientes.push_back("Cuerno de Unicornio");	
	p[1].ingredientes.push_back("Raíz de mandrágora");	
	
	p[2].nombre = "Pocion de Suerte";	
	p[2].efecto = "Mayor Suerte, Fe y Bendiciones";	
	p[2].tiempo = 55;	
	p[2].ingredientes.push_back("Mano de Fatima");	
	p[2].ingredientes.push_back("Pata de conejo");	
	
}

void busqueda(PocionMagica p[5], int tam,string ingrediente){
	bool encontrado = false;
	for(int i= 0;i<tam;i++){
		for(int j=0;j<p[i].ingredientes.size();j++){
			
			if(p[i].ingredientes[j]==ingrediente){
				cout<<"Pocion Encontrada: "<<p[i].nombre<<endl;
				cout<<"Efecto: "<<p[i].efecto<<endl;
				cout<<"Tiempo de Preparacion: "<<p[i].tiempo<<" Minutos"<<endl;
				encontrado = true;
			}
		}
	}
	if(!encontrado){
		cout<<"Ninguna opcion usa este ingrediente..."<<endl;
	}
}

//Principal
int main (){
	PocionMagica pociones [3];
	int opcion;
	bool cargada = false;
	string ingrediente;
	
	do{
		cout<<"\n\n===MENU==="<<endl;
		cout<<"1. Cargar Pociones."<<endl;
		cout<<"2. Buscar Pocion"<<endl;
		cout<<"0. Salir."<<endl;
		cout<<"Ingrese una opcion: "<<endl;
		cin>>opcion;
		cin.ignore();
		
		switch(opcion){
			case 1:{
				cargarPociones(pociones,3);
				cargada = true;
				cout<<"Pociones cargadas correctamente."<<endl;
				break;
			}
			case 2:{
				if(!cargada){
					cout<<"Debe cargar primero las pociones..."<<endl;
				}else{
					cout<<"Ingrese el ingrediente a buscar: ";
					getline(cin,ingrediente);
					busqueda(pociones,3,ingrediente);
				}
				break;
			}
			case 0:
				cout<<"Saliendo..."<<endl;
				break;
		}
	}while(opcion != 0);
	
	return 0;
}