/*
EJERCICIO N2 TAREA 8
Autor: Alexis Liquinchana
Fecha: 2026-03-15
Enunciado: Desarrolla un programa que permita ingresar dos números enteros y determine cuál
de los dos es mayor.
El programa debe estar modularizado usando funciones para:
• leer los datos,
• comparar los valores,
• mostrar el resultado.
Si ambos números son iguales, el programa también debe indicarlo.
*/

#include <iostream>
using namespace std;

void leerNumeros(int &a, int &b);
int compararNumeros( int a, int b );
void mostrarResultado (int resultado, int a, int b );

int main(){
    int n1;
    int n2;
    int resultado;

    leerNumeros(n1, n2);
    resultado = compararNumeros(n1, n2);
    mostrarResultado (resultado, n1, n2 );
    return 0;
}

void leerNumeros(int& a, int& b) {
    cout << "Ingresa dos numeros: "<< endl;
    cin >> a >> b;
}

int compararNumeros(int a, int b) {
    if (a > b) return 1;
    else if (a < b) return -1;
    else return 0;
}

void mostrarResultado(int resultado, int a, int b ) {
    if (resultado == 1) cout << "El primer numero es mayor." << endl;
    else if (resultado == -1) cout << "El segundo numero es mayor." << endl;
    else cout << "Los numeros son iguales." << endl;
}
