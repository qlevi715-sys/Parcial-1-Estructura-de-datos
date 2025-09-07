#include <iostream>
#include <vector>
#include <list>
#include <algorithm>  
#include <string>
#include <limits>
#include <sstream> 

using namespace std;

int main() {

    int n;
    cout << "Cuantos dias se registraran? ";
    cin >> n;

    vector<float> temperaturas(n);

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < n; i++) {
        string tempStr;
        cout << "Ingrese la temperatura del dia " << (i + 1) << ": ";
        getline(cin, tempStr);

        while (!tempStr.empty() && !isdigit(tempStr.back()) && tempStr.back() != '.') {
            tempStr.pop_back();
        }

        stringstream ss(tempStr);
        float temp = 0;
        ss >> temp;
        temperaturas[i] = temp;
    }

    float *ptr = temperaturas.data(); 
    float suma = 0;

    cout << "\n--- Temperaturas Registradas ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Dia " << (i + 1) << ": " << *(ptr + i) << " C" << endl;
        suma += *(ptr + i);
    }

    float promedio = suma / n;
    cout << "Temperatura promedio: " << promedio << " C\n";

    string buscadaStr;
    cout << "\nIngrese una temperatura a buscar: ";
    cin >> buscadaStr;

    while (!buscadaStr.empty() && !isdigit(buscadaStr.back()) && buscadaStr.back() != '.') {
        buscadaStr.pop_back();
    }
    stringstream ss2(buscadaStr);
    float buscada = 0;
    ss2 >> buscada;

    bool encontrada = false;
    for (int i = 0; i < n; i++) {
        if (temperaturas[i] == buscada) {
            cout << "Temperatura encontrada en la posicion " << i << " (dia " << (i + 1) << ")\n";
            encontrada = true;
            break;
        }
    }
    if (!encontrada) {
        cout << "La temperatura no existe en el registro.\n";
    }

    sort(temperaturas.begin(), temperaturas.end());
    cout << "\n--- Temperaturas Ordenadas ---\n";
    for (float t : temperaturas) {
        cout << t << " C\n";
    }

    list<string> equipos;
    int m;
    cout << "\nCuantos equipos desea registrar? ";
    cin >> m;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < m; i++) {
        string nombre;
        cout << "Ingrese el nombre del equipo " << (i + 1) << ": ";
        getline(cin, nombre);
        equipos.push_back(nombre);
    }

    cout << "\n--- Lista de Equipos ---\n";
    for (const auto &e : equipos) {
        cout << e << endl;
    }

    string equipoBuscado;
    cout << "\nIngrese el nombre de un equipo a buscar: ";
    getline(cin, equipoBuscado);

    auto it = find(equipos.begin(), equipos.end(), equipoBuscado);
    if (it != equipos.end()) {
        cout << "Equipo encontrado: " << *it << endl;
    } else {
        cout << "El equipo no esta en la lista.\n";
    }

    equipos.sort();
    cout << "\n--- Equipos Ordenados ---\n";
    for (const auto &e : equipos) {
        cout << e << endl;
    }

    string equipoEliminar;
    cout << "\nIngrese el nombre de un equipo a eliminar: ";
    getline(cin, equipoEliminar);

    equipos.remove(equipoEliminar);

    cout << "\n--- Lista de Equipos despues de eliminar ---\n";
    for (const auto &e : equipos) {
        cout << e << endl;
    }

    return 0;
}

// Auto evaluacion 8 

// Nombre: Olmert Levi Quintanilla Hernandez 