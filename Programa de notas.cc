#include <iostream>
#include <string>

using namespace std;

int main() {
	const int cantidadEstudiantes = 5;
	const double ponderaciones[] = {0.25, 0.35, 0.40};
	const string parciales[] = {"I Parcial", "II Parcial", "III Parcial"};

	for (int estudiante = 0; estudiante < cantidadEstudiantes; ++estudiante) {
		string nombre;
		double notas[3];

		cout << "\nEstudiante " << estudiante + 1 << "\nNombre: ";
		getline(cin, nombre);

		for (int parcial = 0; parcial < 3; ++parcial) {
			while (true) {
				cout << parciales[parcial] << " (0-100): ";
				if (cin >> notas[parcial] && notas[parcial] >= 0 && notas[parcial] <= 100) {
					break;
				}
				cout << "Nota invalida. Ingrese un valor entre 0 y 100.\n";
				cin.clear();
				string restoLinea;
				getline(cin, restoLinea);
			}
		}
		string restoLinea;
		getline(cin, restoLinea);

		const double promedio = notas[0] * ponderaciones[0]
							  + notas[1] * ponderaciones[1]
							  + notas[2] * ponderaciones[2];

		string resultado;
		if (promedio >= 90) {
			resultado = "Sobresaliente";
		} else if (promedio >= 80) {
			resultado = "Notable";
		} else if (promedio >= 70) {
			resultado = "Aprobado";
		} else if (promedio >= 60) {
			resultado = "Regular";
		} else {
			resultado = "Reprobado";
		}

		cout << "Promedio final de " << nombre << ": " << promedio << '\n'
			 << "Ponderacion: " << resultado << "\n";
	}

	return 0;
}
