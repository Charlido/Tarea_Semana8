//LISTAS DOBLEMENTE ENLAZADAS:
/*
#include <iostream> 
using namespace std;

// Esta es la "cajita" (nodo) que guarda la informacion.
struct NodoDoble {
    int dato;               // Aqui es donde guardamos el numero.
    NodoDoble* siguiente;   // Es la flecha que apunta hacia la cajita que sigue.
    NodoDoble* anterior;    // Es la flecha que apunta hacia la cajita de atras.
};

// Este es el "controlador" que se encarga de manejar toda la fila de cajitas.
class ListaDoble {
private:
    NodoDoble* cabeza;      // Nos indica cual es la "primera cajita" de toda la fila.

public:
    // Al crear el controlador, empezamos con una fila vacia (sin primera caja).
    ListaDoble() : cabeza(nullptr) {}

    // Funcion para meter una nueva cajita al principio de la fila.
    void insertarInicio(int valor) {
        NodoDoble* nuevo = new NodoDoble; // Fabricamos una nueva cajita en blanco.
        nuevo->dato = valor;              // Le metemos el numero a nuestra nueva cajita.
        nuevo->siguiente = cabeza;        // Su flecha "siguiente" apunta a la que antes era la primera de la fila.
        nuevo->anterior = nullptr;        // Como sera la primera, no hay nadie detras de ella.

        if (cabeza != nullptr) {          // Si ya habia cajitas en la fila...
            cabeza->anterior = nuevo;     // Le decimos a la antigua primera cajita que ahora tiene a esta nueva detras.
        }
        cabeza = nuevo;                   // Oficialmente, la nueva cajita pasa a ser la numero uno de la fila.
    }

    // Funcion para leer la fila desde el principio hasta el final.
    void imprimirAdelante() {
        NodoDoble* actual = cabeza;       // Nos paramos mentalmente en la primera cajita.
        cout << "Lista (adelante): ";     // Mostramos un mensaje en la pantalla.
        while (actual != nullptr) {       // Mientras sigan habiendo cajitas (no lleguemos al final vacio)...
            cout << actual->dato << " <-> "; // Mostramos el numero que tiene la cajita actual.
            actual = actual->siguiente;   // Caminamos un paso hacia la cajita que sigue.
        }
        cout << "NULL" << endl;           // Avisamos que se acabo la fila.
    }

    // Funcion para leer la fila desde el final hacia el principio.
    void imprimirAtras() {
        NodoDoble* actual = cabeza;       // Nos paramos en la primera cajita.
        if (actual == nullptr) return;    // Si no hay nada en la fila, no hacemos nada y salimos.

        // Caminamos rapido hasta llegar a la ultima cajita de la fila.
        while (actual->siguiente != nullptr) {
            actual = actual->siguiente;   // Damos un paso adelante repetidamente.
        }

        cout << "Lista (atras): ";        // Mostramos un mensaje en pantalla.
        while (actual != nullptr) {       // Mientras vayamos retrocediendo y no lleguemos al vacio antes del inicio...
            cout << actual->dato << " <-> "; // Mostramos el numero de la cajita actual.
            actual = actual->anterior;    // Damos un paso hacia atras (usando la flecha anterior).
        }
        cout << "NULL" << endl;           // Avisamos que llegamos al final del recorrido.
    }

    // Funcion para sacar una cajita especifica buscando su numero.
    void eliminar(int valor) {
        NodoDoble* actual = cabeza;       // Empezamos a buscar desde la primera cajita.

        // Avanzamos por la fila mientras no se acabe y el numero no sea el que buscamos.
        while (actual != nullptr && actual->dato != valor) {
            actual = actual->siguiente;   // Pasamos a la siguiente cajita para seguir buscando.
        }

        if (actual == nullptr) {          // Si llegamos al final de la fila y no encontramos el numero...
            cout << "Valor no encontrado." << endl; // Avisamos que no existe.
            return;                       // Abandonamos la mision.
        }

        // Si la cajita que vamos a sacar tiene a un vecino detras...
        if (actual->anterior != nullptr) {
            // Le decimos a ese vecino de atras que suelte a nuestra cajita y se agarre de la que esta adelante.
            actual->anterior->siguiente = actual->siguiente;
        }
        else {
            // Si no hay vecino atras, significa que estamos eliminando la primera cajita. La segunda pasa a ser la nueva primera.
            cabeza = actual->siguiente;
        }

        // Si la cajita que vamos a sacar tiene a un vecino adelante...
        if (actual->siguiente != nullptr) {
            // Le decimos a ese vecino de adelante que suelte a nuestra cajita y se agarre de la que estaba atras.
            actual->siguiente->anterior = actual->anterior;
        }

        delete actual;                    // Destruimos la cajita suelta para limpiar el espacio de memoria.
        cout << "Valor eliminado: " << valor << endl; // Avisamos que la operacion fue un exito.
    }

    // Funcion automatica de limpieza profunda (Destructor). Se ejecuta al cerrar el programa.
    ~ListaDoble() {
        NodoDoble* actual = cabeza;       // Empezamos en la primera cajita.
        while (actual != nullptr) {       // Mientras queden cajitas por destruir...
            NodoDoble* siguiente = actual->siguiente; // Anotamos cual es la cajita que sigue antes de borrar la actual.
            delete actual;                // Destruimos la cajita en la que estamos parados.
            actual = siguiente;           // Nos movemos a la cajita que habiamos anotado.
        }
    }
};

// Este es el bloque principal, el corazon donde arranca tu programa.
int main() {
    ListaDoble lista;                     // Creamos nuestra estructura de fila totalmente en blanco.

    lista.insertarInicio(20);             // Metemos el 20 (La fila es: 20)
    lista.insertarInicio(30);             // Metemos el 30 al principio (La fila es: 30 -> 20)
    lista.insertarInicio(40);             // Metemos el 40 al principio (La fila es: 40 -> 30 -> 20)

    cout << "Lista doblemente encadenada:" << endl; // Mostramos texto decorativo.
    lista.imprimirAdelante();             // Leemos la fila normal: imprime 40, luego 30, luego 20.
    lista.imprimirAtras();                // Leemos la fila al reves: imprime 20, luego 30, luego 40.

    lista.eliminar(30);                   // Quitamos el numero 30. Las cajitas del 40 y 20 se unen directamente.

    cout << "Despues de eliminar 30:" << endl; // Avisamos que acabamos de hacer.
    lista.imprimirAdelante();             // Volvemos a leer normal: imprime 40, luego 20.
    lista.imprimirAtras();                // Volvemos a leer al reves: imprime 20, luego 40.

    return 0;                             // Le decimos a la computadora que el programa termino de forma perfecta.
}
*/
