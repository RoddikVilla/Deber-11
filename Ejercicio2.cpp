//2)Willy Wonka te ha contratado para monitorear una de sus máquinas. La
//La máquina produce tabletas de chocolate de 4x6. 
//Cada celda de la matriz representa un trozo de chocolate y puede tener un número del 1 al 9, 
//que indica su nivel de dulzura. 
//Tu programa debe pedir al usuario que llene la matriz con los niveles de dulzura 
//y luego calcular y mostrar cuál es el nivel de dulzura promedio de toda la tableta.
#include <iostream>
using namespace std;

void llenarMatriz(int chocolate[4][6]){
	for(int i=0; i<4;i++){
		for(int j=0; j<6 ; j++){
			cout<<"Ingrese los niveles de dulzura (1-9) de la tableta ["<<i<<"]["<<j<<"]: "<<endl;
			cin>>chocolate[i][j];
		}
	}
}

float calcularPromedio(int chocolate[4][6]){
	int suma = 0;
	for(int i =0;i<4;i++){
		for(int j=0;j<6;j++){
			suma = suma + chocolate[i][j];
		}
	}
	return suma/24.0;
}
//Principal
int main(){
	int chocolate [4][6];
	int opcion;
	
	do{
		cout<<"\n===MENU==="<<endl;
		cout<<"1. Ingresar el Nivel de Dulzura."<<endl;
		cout<<"2. Mostrar Dulzura Promedio."<<endl;
		cout<<"0. Salir."<<endl;
		cout<<"Ingrese una opcion: "<<endl;
		cin>>opcion;
		cin.ignore();
		
		switch(opcion){
			case 1:
				llenarMatriz(chocolate);
				break;
			case 2:{
				float promedio = calcularPromedio(chocolate);
				cout<<"Dulzura Promedio de la tableta es: "<<promedio<<endl;
				break;
			}
			case 0:
				cout<<"Saliendo..."<<endl;
				break;
		}
	}while(opcion != 0);
	
	return 0;
}