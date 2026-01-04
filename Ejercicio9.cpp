//9)Un cine necesita organizar su catálogo de películas.Crea un programa en C++ con un menú interactivo que permita cumplir los siguiente requerimientos:
//1.Registrar película: id, título, director, estado (en cartelera / fuera de cartelera).
//2.Listar películas.
//3.Buscar película por id.
//4.Cambiar estado (en cartelera ↔ fuera de cartelera).
//5.Eliminar película.
//6.Filtrar por estado.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Pelicula {
    int id;
    string titulo;
    string director;
    bool enCartelera;
};

void registrar(vector<Pelicula> &peliculas) {
    Pelicula p;
    cout << "ID: ";
    cin >> p.id;
    cin.ignore();
    cout << "Titulo: ";
    getline(cin, p.titulo);
    cout << "Director: ";
    getline(cin, p.director);
    cout << "En cartelera (1=si, 0=no): ";
    cin >> p.enCartelera;

    peliculas.push_back(p);
}

void listar(vector<Pelicula> peliculas) {
    for (Pelicula p : peliculas) {
        cout << "\nID: " << p.id
             << "\nTitulo: " << p.titulo
             << "\nDirector: " << p.director
             << "\nEstado: " << (p.enCartelera ? "En cartelera" : "Fuera") << endl;
    }
}

int buscar(vector<Pelicula> peliculas, int id) {
    for (int i = 0; i < peliculas.size(); i++)
        if (peliculas[i].id == id)
            return i;
    return -1;
}

void cambiarEstado(vector<Pelicula> &peliculas) {
    int id;
    cout << "ID pelicula: ";
    cin >> id;

    int pos = buscar(peliculas, id);
    if (pos != -1)
        peliculas[pos].enCartelera = !peliculas[pos].enCartelera;
}

void eliminar(vector<Pelicula> &peliculas) {
    int id;
    cout << "ID a eliminar: ";
    cin >> id;

    int pos = buscar(peliculas, id);
    if (pos != -1)
        peliculas.erase(peliculas.begin() + pos);
}

void filtrar(vector<Pelicula> peliculas, bool estado) {
    for (Pelicula p : peliculas)
        if (p.enCartelera == estado)
            cout << p.titulo << endl;
}

int main() {
    vector<Pelicula> peliculas;
    int op;

    do {
        cout << "\n=== MENU CINE ===\n";
        cout << "1. Registrar\n2. Listar\n3. Buscar\n4. Cambiar estado\n5. Eliminar\n6. Filtrar\n0. Salir\n";
        cin >> op;

        switch (op) {
            case 1: registrar(peliculas); break;
            case 2: listar(peliculas); break;
            case 3: {
                int id;
                cin >> id;
                int pos = buscar(peliculas, id);
                if (pos != -1)
                    cout << peliculas[pos].titulo << endl;
                break;
            }
            case 4: cambiarEstado(peliculas); break;
            case 5: eliminar(peliculas); break;
            case 6: {
                bool estado;
                cout << "1=En cartelera, 0=Fuera: ";
                cin >> estado;
                filtrar(peliculas, estado);
                break;
            }
        }
    } while (op != 0);

    return 0;
}