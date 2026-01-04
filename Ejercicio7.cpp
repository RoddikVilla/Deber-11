//7)Luego de una pericia informática, 
//se han extraído los chats de whatsapp de tu expareja,
//mismos que vienen en un arreglo con el siguiente formato:
//Debes extraer las partes de cada mensaje (hora, usuario, mensaje) 
//y presentarlo en 3 arreglos diferentes , 
//adicional mostrar un reporte de  cuántos mensajes ha enviado Roberto y Belen en total. 
//Necesitaras usar find() y substr().
#include <iostream>
using namespace std;

void procesarChats(string chat[], int n,string horas[], string usuarios[], string mensajes[]) {
    for (int i = 0; i < n; i++) {
        int p1 = chat[i].find("//");
        int p2 = chat[i].find("//", p1 + 2);

        horas[i] = chat[i].substr(0, p1);
        usuarios[i] = chat[i].substr(p1 + 2, p2 - (p1 + 2));
        mensajes[i] = chat[i].substr(p2 + 2);
    }
}

int contarMensajes(string usuarios[], int n, string nombre) {
    int contador = 0;
    for (int i = 0; i < n; i++) {
        if (usuarios[i] == nombre) {
            contador++;
        }
    }
    return contador;
}

void mostrarResultado(string horas[], string usuarios[], string mensajes[], int n) {
    cout << "\n===CHATS===\n";
    for (int i = 0; i < n; i++) {
        cout << "Hora: " << horas[i] << endl;
        cout << "Usuario: " << usuarios[i] << endl;
        cout << "Mensaje: " << mensajes[i] <<"\n"<< endl;
    }
}

// Principal
int main() {
    string chat[] = {
        "08:15//Roberto//Hola perdida, ¿como estas?",
        "08:17//Belen//Bien, gracias. ¿Y tu?",
        "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
        "08:21//Belen//Tu novia, ¿si te da permiso?",
        "08:22//Roberto//Cual novia?. Es una amiga nomas",
        "08:23//Roberto//mejor tu pide permiso a tu novio?"
    };

    int n = 6;

    //arreglos
    string horas[6];
    string usuarios[6];
    string mensajes[6];

    procesarChats(chat, n, horas, usuarios, mensajes);

    mostrarResultado(horas, usuarios, mensajes, n);

    int totalRoberto = contarMensajes(usuarios, n, "Roberto");
    int totalBelen = contarMensajes(usuarios, n, "Belen");

    cout << "\n===TOTAL===\n";
    cout << "Mensajes de Roberto: " << totalRoberto << endl;
    cout << "Mensajes de Belen: " << totalBelen << endl;

    return 0;
}
