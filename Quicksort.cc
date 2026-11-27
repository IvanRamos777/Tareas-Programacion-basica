
#include <iostream>
using namespace std;

// Función para realizar el algoritmo de ordenamiento rápido (Quicksort)
void quickSort(int arreglo[], int inicio, int fin) {
    int pivote = arreglo[fin];
    int i = inicio - 1;

 // Reordenar el arreglo según el pivote
    for (int j = inicio; j < fin; j++) {
        if (arreglo[j] < pivote) {
            i++;

            int temporal = arreglo[i];
            arreglo[i] = arreglo[j];
            arreglo[j] = temporal;
        }
    }
 
    int temporal = arreglo[i + 1];
    arreglo[i + 1] = arreglo[fin];
    arreglo[fin] = temporal;

    int posicion = i + 1;

    if (inicio < posicion - 1) {
        quickSort(arreglo, inicio, posicion - 1);
    }

    if (posicion + 1 < fin) {
        quickSort(arreglo, posicion + 1, fin);
    }
}
 
int main() {
    int numeros[] = {8, 3, 1, 7, 0, 10, 2};
    int tamaño = 7;
 
    cout << "Arreglo original: ";

    for (int i = 0; i < tamaño; i++) {
        cout << numeros[i] << " ";
    }

    quickSort(numeros, 0, tamaño - 1);

    cout << "\nArreglo ordenado: ";

    for (int i = 0; i < tamaño; i++) {
        cout << numeros[i] << " ";
    }

    return 0;
}