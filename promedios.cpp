#include <iostream>
using namespace std;

int main() {
    int opcion;
    float nota1, nota2, nota3, promedio;

    cout << "===== MENU =====" << endl;
    cout << "1. Calcular promedio" << endl;
    cout << "2. Salir" << endl;
    cout << "Ingrese una opcion: ";
    cin >> opcion;

    if (opcion == 1) {
    cout << "Ingrese la nota 1: ";
    cin >> nota1;

    cout << "Ingrese la nota 2: ";
    cin >> nota2;

     cout << "Ingrese la nota 3: ";
    cin >> nota3;

promedio = (nota1 + nota2 + nota3) / 3;

    cout << "Promedio: " << promedio << endl;

 if (promedio >= 6) {
            cout << "Aprobado" << endl;
        } else {
            cout << "Reprobado" << endl;
        }

    } else if (opcion == 2) {
        cout << "Saliendo del programa..." << endl;
    } else {
        cout << "Opcion no valida" << endl;
    }

    return 0;
}