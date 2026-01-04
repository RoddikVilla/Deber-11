//1)Crea una estructura llamada Vehiculo que contenga los siguientes campos: 
//marca (string), 
//modelo (string), 
//anio (int). 
//Luego, declara un arreglo de 5 vehículos. 
//Escribe un programa que permita al usuario ingresar los datos de cada vehículo y luego muestre la información del vehículo más reciente.
#include <iostream>
#include <string>
using namespace std;
struct Vehiculo {
	string marca, modelo;
	int anio;
};

void ingresoDatos(Vehiculo v[], int tamanio) {
	for(int i = 0; i<tamanio ; i++) {
	cout<<"Vehiculo "<<i+1<<": "<<endl;
	cout<<"Ingrese la marca del vehiculo: ";
	getline(cin,v[i].marca); 
	cout<<"Ingrese el modelo del vehiculo: ";
	getline(cin,v[i].modelo);
	cout<<"Ingrese el anio del vehiculo: ";
	cin>>v[i].anio;
	cin.ignore(); 
	}

}

int vehiculoMasReciente(Vehiculo v[],int tamanio){
	int reciente = 0;
	
	for (int i = 0; i<tamanio; i++){
		if(v[i].anio > v[reciente].anio){
			reciente = i;
		}
	}
	return reciente;
}

void mostrarVehiculo(Vehiculo v){
	cout<<"Marca: "<<v.marca<<endl;
	cout<<"Modelo: "<<v.modelo<<endl;
	cout<<"Anio: "<<v.anio<<endl;
}

//Principal
int main () {
	Vehiculo vehiculos[5]; //arreglo estatico, osea tamaño fijo de 5
	int opcion;
	 
	do {
		cout<<"\n===MENU==="<<endl;
		cout<<"1. Ingresar Datos del Vehiculo."<<endl;
		cout<<"2. Mostrar Vehiculo mas reciente."<<endl;
		cout<<"0. Salir."<<endl;
		cout<<"Ingrese una opcion: "<<endl;
		cin>>opcion;
		cin.ignore();
		
		switch(opcion){
			case 1:
				ingresoDatos(vehiculos,5);
				break;
			case 2:{
				int pos = vehiculoMasReciente(vehiculos,5);
				mostrarVehiculo(vehiculos[pos]);
				break;
			}
			case 0:
				cout<<"Saliendo..."<<endl;
				break;
		}
	} while(opcion !=0);

	return 0;
}