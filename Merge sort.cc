#include <iostream>
#include <vector>

using namespace std;

//Combinar vectores ordenados en uno solo
void merge(vector<int>& valores, int inicio, int medio, int fin) {
	vector<int> temporal;
	int i = inicio;
	int j = medio + 1;
// Combinar los dos subarrays en orden
	while (i <= medio && j <= fin) {
		if (valores[i] <= valores[j]) {
			temporal.push_back(valores[i++]);
		} else {
			temporal.push_back(valores[j++]);
		}
	}
 //Arreglar los elementos restantes de los subarrays
	while (i <= medio) temporal.push_back(valores[i++]);
	while (j <= fin) temporal.push_back(valores[j++]);

	for (int k = 0; k < static_cast<int>(temporal.size()); ++k) {
		valores[inicio + k] = temporal[k];
	}
}
// Función recursiva para ordenar el vector usando merge sort
void mergeSort(vector<int>& valores, int inicio, int fin) {
	if (inicio >= fin) return;

	int medio = inicio + (fin - inicio) / 2;
	mergeSort(valores, inicio, medio);
	mergeSort(valores, medio + 1, fin);
	merge(valores, inicio, medio, fin);
}
 // Función principal para probar el algoritmo de ordenamiento
int main() {
	int cantidad;
	cout << "Ingrese la cantidad de numeros: ";
	if (!(cin >> cantidad) || cantidad < 0) return 1;
 // Crear un vector para almacenar los números ingresados por el usuario
	vector<int> valores(cantidad);
	cout << "Ingrese los numeros: ";
	for (int& valor : valores) {
		cin >> valor;
	}
 //condicional para verificar si el vector no está vacío antes de llamar a mergeSort
	if (!valores.empty()) {
		mergeSort(valores, 0, static_cast<int>(valores.size()) - 1);
	}
 // Imprimir los números ordenados
	cout << "Numeros ordenados: ";
	for (int valor : valores) {
		cout << valor << ' ';
	}
	cout << '\n';
	return 0;
}
