//LISTAS SIMPLES:

#include <iostream>
using namespace std;

// Esta es la "cajita" (nodo). Al ser una lista simple, es mas sencilla.
struct Nodo {
    int dato;               // Aqui guardamos el numero.
    Nodo *siguiente;        // Esta tiene SOLO UNA flecha que apunta a la cajita que sigue.
};

// El "controlador" de nuestra fila de cajitas.
class ListaSimple {
private:
    Nodo *cabeza;           // Nos indica cual es la "primera cajita" de la fila.

public:
    // Al empezar, nuestra fila esta totalmente vacia.
    ListaSimple() : cabeza(nullptr) {}

    // Funcion para meter una nueva cajita al principio de la fila.
    void insertarInicio(int valor) {
        Nodo *nuevo = new Nodo;   // Fabricamos una cajita nueva.
        nuevo->dato = valor;      // Le metemos el numero a la cajita.
        nuevo->siguiente = cabeza;// La flecha de nuestra nueva cajita apunta a la que antes era la primera.
        cabeza = nuevo;           // Oficialmente, esta nueva cajita pasa a ser la numero uno de la fila.
    }

    // Funcion para leer la fila de principio a fin.
    void imprimir() {
        Nodo *actual = cabeza;    // Nos paramos en la primera cajita.
        while (actual != nullptr) { // Mientras no lleguemos al final (el vacio)...
            cout << actual->dato << " -> "; // Mostramos el numero de la cajita actual.
            actual = actual->siguiente; // Caminamos a la siguiente cajita usando la flecha.
        }
        cout << "NULL" << endl;   // Avisamos que se acabo la fila.
    }

    // Funcion para sacar una cajita buscando su numero.
    void eliminar(int valor) {
        Nodo *actual = cabeza;    // Empezamos a buscar en la primera cajita.
        Nodo *anterior = nullptr; /*Ojo aqui!Como no hay flecha para retroceder, necesitamos esta variable extra para ir recordando cual 
        fue la cajita que acabamos de dejar atras.*/ 

        // Avanzamos mientras no lleguemos al final y no encontremos el numero.
        while (actual != nullptr && actual->dato != valor) {
            anterior = actual;    // Justo antes de dar el paso, guardamos la cajita actual como la "anterior".
            actual = actual->siguiente; // Ahora si, damos el paso a la siguiente cajita.
        }

        if (actual == nullptr) {  // Si recorrimos toda la fila y no estaba el numero...
            cout << "Valor no encontrado." << endl;
            return;               // Abandonamos la mision.
        }

        // Si la cajita que queremos sacar resulta que era la primera de todas...
        if (anterior == nullptr) {
            // Simplemente decimos que la segunda cajita ahora pasa a ser la primera.
            cabeza = actual->siguiente;
        } else {
            // Si la cajita que queremos borrar estaba en medio o al final...
           /*Le decimos a la cajita que dejamos atras que suelte a la actual, y que su flecha apunte directamente a la que sigue. 
           Nos saltamos la cajita que queremos borrar!*/ 
            anterior->siguiente = actual->siguiente;
        }

        delete actual;            // Destruimos la cajita que quedo suelta para limpiar el espacio.
        cout << "Valor eliminado: " << valor << endl;
    }

    // Funcion de limpieza profunda (Destructor). Actua sola al cerrar el programa.
    ~ListaSimple() {
        Nodo *actual = cabeza;    // Empezamos en la primera.
        while (actual != nullptr) { // Mientras queden cajitas en la fila...
            Nodo *siguiente = actual->siguiente; // Anotamos cual sigue antes de borrar la actual.
            delete actual;        // Destruimos la cajita donde estamos parados.
            actual = siguiente;   // Pasamos a la que habiamos anotado.
        }
    }
};

// El bloque principal donde pones a prueba tu codigo.
int main() {
    ListaSimple lista;            // Creamos la fila vacia.

    lista.insertarInicio(5);      // Metemos el 5. (La fila es: 5)
    lista.insertarInicio(10);     // Metemos el 10 al inicio. (La fila es: 10 -> 5)
    lista.insertarInicio(15);     // Metemos el 15 al inicio. (La fila es: 15 -> 10 -> 5)

    cout << "Lista despues de inserciones:" << endl;
    lista.imprimir();             // Leemos la fila: muestra 15, luego 10, luego 5.

    lista.eliminar(10);           // Quitamos el 10. La flecha del 15 ahora apuntara directo al 5.

    cout << "Lista despues de eliminar 10:" << endl;
    lista.imprimir();             // Volvemos a leer: muestra 15, luego 5.

    return 0;                     // Todo termino correctamente.
}
