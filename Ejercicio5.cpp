//5)Escribe una función que cuente cuántas palabras contiene una cadena. 
//Considera que las palabras están separadas por espacios. 
//Ejm: “El martes tengo prueba de programacion”.
#include <iostream>
using namespace std;

string ingresarPalabras(){
	string frase;
	cin.ignore();
	cout<<"Ingrese una Frase: "<<endl;
	getline(cin,frase);
	return frase;
}

int contarPalabras(string texto){
	int contador = 0;
	
	for(int i=0;i<texto.length();i++){
		if(texto[i]== ' '){
			contador++;
		}
	}
	return contador + 1;//los espacios + 1 
}

//Principal
int main (){
	string frase;
	int opcion;
	
	do{
		cout<<"\n\n==MENU=="<<endl;
		cout<<"1.Ingresar Frase."<<endl;
		cout<<"2.Contar palabras."<<endl;
		cout<<"0.Salir."<<endl;
		cout<<"Ingrese una opcion: "<<endl;
		cin>>opcion;
		
		switch(opcion){
			case 1:
				frase = ingresarPalabras();
				break;
			case 2:{
				if(frase == ""){
					cout<<"Antes ingrese una frase..."<<endl;
				}else{
					cout<<"Palabras: "<<contarPalabras(frase);	
				}
				break;
			}
			case 0:
				cout<<"Saliendo..."<<endl;
				break;
		}
	}while(opcion !=0);
	
	return 0;
}