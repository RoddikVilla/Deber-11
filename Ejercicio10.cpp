//10)Un club deportivo necesita organizar sus equipos y jugadores. Cada equipo tiene un entrenador y varios jugadores asociados. El sistema debe permitir gestionar tanto los equipos como los jugadores de manera dinámica.
//Requerimientos del programa
//El programa debe ofrecer un menú con las siguientes operaciones:
//1.	Registrar equipo
//o	Datos: id, nombre, entrenador.
//o	Inicialmente el equipo se crea con un vector vacío de jugadores.
//2.	Agregar jugador a un equipo
//o	Datos: id, nombre, posición, edad.
//o	Se agrega al vector de jugadores dentro del equipo correspondiente.
//3.	Listar equipos con sus jugadores
//o	Mostrar todos los equipos y, dentro de cada uno, los jugadores registrados.
//4.	Buscar equipo por ID
//o	Mostrar detalles del equipo y su lista de jugadores.
//5.	Eliminar jugador de un equipo
//o	Buscar por ID de jugador y eliminarlo del vector de jugadores del equipo.
//6.	Filtrar equipos por entrenador
//o	Mostrar solo los equipos dirigidos por un entrenador específico.
//7.	Eliminar equipo completo
//•	Eliminar un equipo y todos sus jugadores asociados.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Jugador {
    int id,edad;
    string nombre,posicion;
};

struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores;
};

void registrarEquipo(vector<Equipo> &equipos) {
    Equipo e;
    cout << "ID equipo: ";
    cin >> e.id;
    cin.ignore();
    cout << "Nombre: ";
    getline(cin, e.nombre);
    cout << "Entrenador: ";
    getline(cin, e.entrenador);

    equipos.push_back(e);
}

void agregarJugador(vector<Equipo> &equipos) {
    int idEquipo;
    cout << "ID equipo: ";
    cin >> idEquipo;

    for (Equipo &e : equipos) {
        if (e.id == idEquipo) {
            Jugador j;
            cout << "ID jugador: ";
            cin >> j.id;
            cin.ignore();
            cout << "Nombre: ";
            getline(cin, j.nombre);
            cout << "Posicion: ";
            getline(cin, j.posicion);
            cout << "Edad: ";
            cin >> j.edad;

            e.jugadores.push_back(j);
            return;
        }
    }
}

void listarEquipos(vector<Equipo> equipos) {
    for (Equipo e : equipos) {
        cout << "\nEquipo: " << e.nombre << " (" << e.entrenador << ")\n";
        for (Jugador j : e.jugadores)
            cout << " - " << j.nombre << endl;
    }
}

void eliminarEquipo(vector<Equipo> &equipos) {
    int id;
    cin >> id;
    for (int i = 0; i < equipos.size(); i++) {
        if (equipos[i].id == id) {
            equipos.erase(equipos.begin() + i);
            return;
        }
    }
}

//Principal
int main() {
    vector<Equipo> equipos;
    int op;

    do {
        cout << "\n===CLUBES===\n";
        cout << "1. Registrar equipo\n2. Agregar jugador\n3. Listar equipos\n4. Eliminar equipo\n0. Salir\n";
        cin >> op;

        switch (op) {
            case 1: registrarEquipo(equipos); break;
            case 2: agregarJugador(equipos); break;
            case 3: listarEquipos(equipos); break;
            case 4: eliminarEquipo(equipos); break;
        }
    } while (op != 0);

    return 0;
}