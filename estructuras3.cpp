#include <iostream>
#include <limits>
#include <cstdlib>  
#include "Tripla.h"
#include "lista8.h"

using namespace std;

#ifdef _WIN32
#define CLEAR_CMD "cls"
#else
#define CLEAR_CMD "clear"
#endif

void clearScreen() {
    system(CLEAR_CMD);
}

void pauseConsole() {
    cout << "\nPresiona ENTER para continuar...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

template <typename T>
T leerValor(const char* prompt) {
    T v;
    while (true) {
        cout << prompt;
        if (cin >> v) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return v;
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Entrada invalida. Intenta nuevamente.\n";
    }
}

// ===== Menú =====
void mostrarMenu() {
    cout << "================= LISTA DOBLEMENTE ENLAZADA (lista8) =================\n";
    cout << " 1) Insertar al principio\n";
    cout << " 2) Insertar al final\n";
    cout << " 3) Eliminar al principio\n";
    cout << " 4) Eliminar al final\n";
    cout << " 5) Mostrar lista\n";
    cout << " 6) Mostrar ultimo\n";
    cout << " 7) Buscar (iterativo)\n";
    cout << " 8) Buscar recursivo\n";
    cout << " 9) Eliminar por valor (eliminarDado)\n";
    cout << " 0) Salir\n";
    cout << "======================================================================\n";
}

int main() {
    using Tipo = int;
    lista8<Tipo> L;

    while (true) {
        clearScreen();
        mostrarMenu();

        int op = leerValor<int>("Elige una opcion: ");
        clearScreen();

        switch (op) {
        case 1: {
            Tipo x = leerValor<Tipo>("Valor a insertar al PRINCIPIO: ");
            L.insertar_principio(x);
            cout << "Insertado al principio.\n";
            L.mostrar_lista();
            pauseConsole();
            break;
        }
        case 2: {
            Tipo x = leerValor<Tipo>("Valor a insertar al FINAL: ");
            L.insertar_final(x);
            cout << "Insertado al final.\n";
            L.mostrar_lista();
            pauseConsole();
            break;
        }
        case 3: {
            L.eliminar_principio();
            cout << "Eliminado el primer elemento (si existia).\n";
            L.mostrar_lista();
            pauseConsole();
            break;
        }
        case 4: {
            L.eliminar_final();
            cout << "Eliminado el ultimo elemento (si existia).\n";
            L.mostrar_lista();
            pauseConsole();
            break;
        }
        case 5: {
            L.mostrar_lista();
            pauseConsole();
            break;
        }
        case 6: {
            L.mostrar_final();
            pauseConsole();
            break;
        }
        case 7: {
            Tipo x = leerValor<Tipo>("Valor a buscar (iterativo): ");
            auto nodo = L.buscar(x);
            if (nodo) {
                cout << "Elemento encontrado: " << nodo->getElemento() << "\n";
            }
            else {
                cout << "Elemento NO encontrado.\n";
            }
            pauseConsole();
            break;
        }
        case 8: {
            Tipo x = leerValor<Tipo>("Valor a buscar (recursivo): ");
            if (L.buscarR(x)) {
                cout << "Elemento encontrado (recursivo).\n";
            }
            else {
                cout << "Elemento NO encontrado (recursivo).\n";
            }
            pauseConsole();
            break;
        }
        case 9: {
            Tipo x = leerValor<Tipo>("Valor a eliminar: ");
            if (L.eliminarDado(x)) {
                cout << "Elemento eliminado.\n";
            }
            else {
                cout << "Elemento NO encontrado.\n";
            }
            L.mostrar_lista();
            pauseConsole();
            break;
        }
        case 0:
            cout << "Saliendo... \n";
            return 0;
        default:
            cout << "Opcion invalida.\n";
            pauseConsole();
            break;
        }
    }
}

