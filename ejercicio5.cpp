/*
EJERCICIO N5 TAREA 8
Autor: Alexis Liquinchana
Fecha: 2026-03-15
Enunciado: Desarrolla un programa que pida al usuario un número entero positivo n y luego
incremente un contador desde 0 hasta n, usando una función que actualice el valor
del contador.
El programa debe mostrar el valor del contador en cada incremento.
*/
#include <iostream>

using namespace std;

void leerLimite(int &n);
void incrementar(int &cont);

int main() {
    int n;
    int contador = 0;

    leerLimite(n);

    cout << "Iniciando incremento del contador" << endl;
    cout << "Valor inicial: " << contador << endl;

    while (contador < n) {
        incrementar(contador);
        cout << "Contador actual: " << contador << endl;
    }

    cout << "Limite del contador alcanzado" << endl;

    return 0;
}

void leerLimite(int &n) {
    do {
        cout << "Ingrese un numero entero positivo: ";
        cin >> n;
        if (n < 0) cout << "Datos invalidos: Usar solo valores positivos." << endl;
    } while (n < 0);
}

void incrementar(int &cont) {
    cont++;
}