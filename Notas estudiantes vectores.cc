#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

int main()
{
    int cantidad;

    cout << "======================================" << endl;
    cout << "       SISTEMA DE NOTAS UNAH" << endl;
    cout << "======================================" << endl;

    cout << "\nIngrese la cantidad de estudiantes: ";
    cin >> cantidad;

    while (cantidad <= 0)
    {
        cout << "Cantidad incorrecta. Ingrese nuevamente: ";
        cin >> cantidad;
    }

    // VECTORES
    vector<string> nombres(cantidad);
    vector<double> primerParcial(cantidad);
    vector<double> segundoParcial(cantidad);
    vector<double> tercerParcial(cantidad);
    vector<double> notaFinal(cantidad);
    vector<string> obs(cantidad);

    // INGRESO DE DATOS
    for (int i = 0; i < cantidad; i++)
    {
        cout << "\n======================================" << endl;
        cout << "       ESTUDIANTE " << i + 1 << endl;
        cout << "======================================" << endl;

        cout << "Nombre del estudiante: ";
        getline(cin >> ws, nombres[i]);

        cout << "Nota del primer parcial (25%): ";
        cin >> primerParcial[i];

        while (primerParcial[i] < 0 || primerParcial[i] > 100)
        {
            cout << "Nota incorrecta. Ingrese de 0 a 100: ";
            cin >> primerParcial[i];
        }

        cout << "Nota del segundo parcial (35%): ";
        cin >> segundoParcial[i];

        while (segundoParcial[i] < 0 || segundoParcial[i] > 100)
        {
            cout << "Nota incorrecta. Ingrese de 0 a 100: ";
            cin >> segundoParcial[i];
        }

        cout << "Nota del tercer parcial (40%): ";
        cin >> tercerParcial[i];

        while (tercerParcial[i] < 0 || tercerParcial[i] > 100)
        {
            cout << "Nota incorrecta. Ingrese de 0 a 100: ";
            cin >> tercerParcial[i];
        }

        // CALCULO DE NOTA FINAL
        notaFinal[i] = (primerParcial[i] * 0.25) +
                       (segundoParcial[i] * 0.35) +
                       (tercerParcial[i] * 0.40);

        // OBSERVACION
        if (notaFinal[i] >= 65)
        {
            obs[i] = "APROBADO";
        }
        else
        {
            obs[i] = "REPROBADO";
        }
    }

    // REPORTE DE CALIFICACIONES
    cout << "\n\n======================================" << endl;
    cout << "       REPORTE DE CALIFICACIONES" << endl;
    cout << "======================================" << endl;

    cout << fixed << setprecision(2);

    for (int i = 0; i < cantidad; i++)
    {
        cout << "\nEstudiante: " << nombres[i] << endl;

        cout << "Primer parcial: "
             << primerParcial[i] << " (25%)" << endl;

        cout << "Segundo parcial: "
             << segundoParcial[i] << " (35%)" << endl;

        cout << "Tercer parcial: "
             << tercerParcial[i] << " (40%)" << endl;

        cout << "Nota final: " << notaFinal[i] << endl;

        cout << "OBS: " << obs[i] << endl;

        cout << "--------------------------------------" << endl;
    }

    cout << "\n======================================" << endl;
    cout << "       FIN DEL REPORTE" << endl;
    cout << "======================================" << endl;

    return 0;
}