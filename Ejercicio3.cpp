//3)En un tablero de 6x6, 
//un barco enemigo de 3 casillas de largo ha sido colocado horizontalmente en una fila aleatoria. 
//Tu programa debe generar este tablero ('~' para el agua, 'B' para el barco). 
//Luego, pide al usuario que ingrese una coordenada (fila y columna) para disparar un torpedo. 
//El programa debe validar si fue tocado el barco o no. 
#include <iostream>
using namespace std;

void iniciarTabla (char agua[6][6]){
	for(int i= 0;i<6;i++){
		for(int j= 0; j<6;j++){
			agua[i][j]='~';
		}
	}
}

void barco(char agua[6][6]){
	int fila = 2;
	int columna = 1;
	
	for(int i=columna;i<columna+3;i++){
		agua[fila][i]='B';
	}
}

void mostrarTablero(char agua[6][6]){
	for(int i=0;i<6;i++){
		for(int j=0;j<6;j++){
			cout<<agua[i][j]<<" ";
		}
		cout<<endl;
	}
}

bool disparo(char agua[6][6], int fila, int columna){
	return agua[fila][columna]=='B';
}

//Principal
int main (){
	char matriz[6][6];
	int opcion,fila,columna;
	
	iniciarTabla(matriz);
	barco(matriz);
	
	do{
		cout<<"\n\n===MENU==="<<endl;
		cout<<"6 COLUMNAS Y 6 FILAS"<<endl;
		cout<<"1. Disparar Torpedo"<<endl;
		cout<<"2. Mostrar Tablero."<<endl;
		cout<<"0. Salir."<<endl;
		cout<<"Ingrese una opcion: "<<endl;
		cin>>opcion;
		cin.ignore();
		
		switch(opcion){
			case 1:
				cout<<"Ingrese coordenadas de la Fila(0-5): ";
				cin>>fila;
				cout<<"Ingrese coordenadas de la Columna(0-5): ";
				cin>>columna;
				if(disparo(matriz,fila,columna)){
					cout<<"---En el Blanco---";
				}else{
					cout<<"Fallido...";
				}
				break;
			case 2:{
				mostrarTablero(matriz);
				break;
			}
			case 0:
				cout<<"Saliendo..."<<endl;
				break;
		}
	}while(opcion != 0);
		
	return 0;
}