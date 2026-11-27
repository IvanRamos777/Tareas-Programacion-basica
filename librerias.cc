//Librerias
// Operaciones matematicas
#include <cmath>

double resultado = sqrt(25);
cout << resultado; // 5

//Fecha y hora
#include <ctime>

time_t tiempo = time(0);
cout << tiempo;

//Caracteres
#include <cctype>

char letra = 'a';
cout << toupper(letra); // A

//Formato de salida
#include <iomanip>

double precio = 25.5;
cout << fixed << setprecision(2) << precio;
// 25.50

//Algoritmos
#include <algorithm>

int mayor = max(10, 20);
cout << mayor; // 20