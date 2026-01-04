//6)Escriba una función que reciba una expresión matemática y separe sus componentes, 
//por ejemplo al ingresar (2*3)-5=1 el resultado será :
//Números: 2, 3, 5
//Operadores: *, -
//Otros: ( , )
#include <iostream>
#include <cmath>
using namespace std;

bool ingreso(string &expresion){
	
	cout<<"Ingrese una expresion matematica o '0' para salir: ";
	getline(cin,expresion);
	
	if(expresion == "0"){
		cout<<"saliendo...";
		return false;
	}
	return true;
}

void separarexp(string expresion){
	//strings 
	string numeros = "";
	string operadores = "";
	string otros = "";
	
	for(int i=0; i<expresion.length(); i++){
		char c = expresion[i];
		
		if(c >='0' && c<='9' ){
			numeros = numeros + c;
			numeros = numeros + " ";//espacio entre numeros
		}else if(c== '*'||c== '+'||c== '-'||c== '/'){
			operadores = operadores + c;
			operadores = operadores + " ";//espacio entre operadores
		}else if(c== '('||c== '='||c== ')'||c== '['||c== ']'){
			otros = otros + c;
			otros = otros + " ";//espacio entre otros signos
		}
	}
	cout<<"Numeros: "<<numeros<<endl;
	cout<<"Operadores: "<<operadores<<endl;
	cout<<"Otros: "<<otros<<endl;
	
}

//Principal
int main (){
	string exp;
		
	do{
		if(!ingreso(exp)){
			break;	
		}
		separarexp(exp);
	}while(true);	
	
	return 0;
}