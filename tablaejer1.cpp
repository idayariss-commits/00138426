#include <iostream>
using namespace std;

int main() {
    int opcion;

    cout << "===== MENU =====" << endl;
    cout << "2. Mostrar numeros del 1 al 5" << endl;
    cout << "3. Mostrar tabla del 3" << endl;
    cout << "5. Mostrar 5 asteriscos" << endl;
    cout << "Seleccione una opcion: ";
    cin >> opcion;

    switch (opcion) {
        case 2:
            cout << "Numeros del 1 al 5:" << endl;
            for (int i = 1; i <= 5; i++) {
                cout << i << " ";
            }
            break;

        case 3:
            cout << "Tabla del 3:" << endl;
            for (int i = 1; i <= 10; i++) {
                cout << "3 x " << i << " = " << 3 * i << endl;
            }
            break;

        case 5:
            cout << "Cinco asteriscos:" << endl;
            for (int i = 1; i <= 5; i++) {
                cout << "*";
            }
            break;

        default:
            cout << "Opcion no valida." << endl;
    }

    return 0;
}