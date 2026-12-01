#include <iostream>
    
using namespace std;

struct estructuraNodo {
    int valor;
    struct estructuraNodo* siguiente;
};

typedef struct estructuraNodo *nodo;

void instertar(int ValorAInsertar, nodo &lista) {
    if lista == NULL) {
        nodo nuevo = new (struct estructuraNodo);
        nuevo->valor = ValorAInsertar;
        nuevo->siguiente = NULL;
        lista = nuevo;
    }
    else {
        insertar(ValorAInsertar, lista->siguiente);
    }
}

void ListarElementos(nodo lista) {
    if (lista != NULL) {
        cout << lista->valor << ", " << endl;
        ListarElementos(lista->siguiente);
    }
}

int main() {
    cout << "lista enlazada: " << endl;
    nodo lista = NULL;
    insertar(10, lista);
    insertar(20, lista);
    insertar(30, lista);
    insertar(40, lista);
    ListarElementos(lista);
}

