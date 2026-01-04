//8)Desarrolle un programa en C++ que permita gestionar estudiantes 
//mediante las siguientes operaciones:
//Registrar estudiante: Permite ingresar un nuevo estudiante con su ID, nombre completo, carrera y promedio académico.
//Listar estudiantes: Muestra todos los estudiantes registrados con su información completa.
//Buscar estudiante: Permite buscar un estudiante por su ID y mostrar sus datos.
//Actualizar estudiante: Permite modificar los datos de un estudiante existente buscándolo por su ID.
//Eliminar estudiante: Permite eliminar un estudiante del sistema mediante su ID.
//Mostrar los estudiantes aprobados promedio >= 14;
//Especificaciones Técnicas
//•	Utilizar un struct llamado Estudiante con los campos: id (entero), nombre (cadena), carrera (cadena) y promedio (decimal).
//•	Almacenar los estudiantes en un vector de tipo Estudiante.
//•	La opción 6 debe implementarse mediante una función que retorne un vector con los estudiantes que cumplan el criterio de aprobación
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Estudiante {
    int id;
    string nombre;
    string carrera;
    float promedio;
};

void registrarEstudiante(vector<Estudiante> &estudiantes) {
    Estudiante e;
    cout << "ID: ";
    cin >> e.id;
    cin.ignore();
    cout << "Nombre completo: ";
    getline(cin, e.nombre);
    cout << "Carrera: ";
    getline(cin, e.carrera);
    cout << "Promedio: ";
    cin >> e.promedio;

    estudiantes.push_back(e);
}

void listarEstudiantes(vector<Estudiante> estudiantes) {
    for (Estudiante e : estudiantes) {
        cout << "\nID: " << e.id
             << "\nNombre: " << e.nombre
             << "\nCarrera: " << e.carrera
             << "\nPromedio: " << e.promedio << endl;
    }
}

int buscarEstudiante(vector<Estudiante> estudiantes, int id) {
    for (int i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].id == id)
            return i;
    }
    return -1;
}

void actualizarEstudiante(vector<Estudiante> &estudiantes) {
    int id;
    cout << "Ingrese ID a actualizar: ";
    cin >> id;
    cin.ignore();

    int pos = buscarEstudiante(estudiantes, id);
    if (pos == -1) {
        cout << "Estudiante no encontrado.\n";
        return;
    }

    cout << "Nuevo nombre: ";
    getline(cin, estudiantes[pos].nombre);
    cout << "Nueva carrera: ";
    getline(cin, estudiantes[pos].carrera);
    cout << "Nuevo promedio: ";
    cin >> estudiantes[pos].promedio;
}

void eliminarEstudiante(vector<Estudiante> &estudiantes) {
    int id;
    cout << "Ingrese ID a eliminar: ";
    cin >> id;

    int pos = buscarEstudiante(estudiantes, id);
    if (pos != -1)
        estudiantes.erase(estudiantes.begin() + pos);
}

vector<Estudiante> estudiantesAprobados(vector<Estudiante> estudiantes) {
    vector<Estudiante> aprobados;
    for (Estudiante e : estudiantes) {
        if (e.promedio >= 14)
            aprobados.push_back(e);
    }
    return aprobados;
}

int main() {
    vector<Estudiante> estudiantes;
    int opcion;

    do {
        cout << "\n=== MENU ESTUDIANTES ===\n";
        cout << "1. Registrar\n2. Listar\n3. Buscar\n4. Actualizar\n5. Eliminar\n6. Aprobados\n0. Salir\n";
        cin >> opcion;

        switch (opcion) {
            case 1: registrarEstudiante(estudiantes); break;
            case 2: listarEstudiantes(estudiantes); break;
            case 3: {
                int id;
                cout << "ID a buscar: ";
                cin >> id;
                int pos = buscarEstudiante(estudiantes, id);
                if (pos != -1)
                    cout << estudiantes[pos].nombre << endl;
                else
                    cout << "No encontrado\n";
                break;
            }
            case 4: actualizarEstudiante(estudiantes); break;
            case 5: eliminarEstudiante(estudiantes); break;
            case 6: {
                vector<Estudiante> aprobados = estudiantesAprobados(estudiantes);
                listarEstudiantes(aprobados);
                break;
            }
        }
    } while (opcion != 0);

    return 0;
}