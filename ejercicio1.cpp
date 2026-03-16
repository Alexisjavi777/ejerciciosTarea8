/*
EJERCICIO N1 TAREA 8
Autor: Alexis Liquinchana
Fecha: 2026-03-15
Enunciado: Desarrolla un programa que permita ingresar 3 números enteros y que use funciones
para:
• leer los números,
• calcular la suma,
• calcular el promedio,
• mostrar los resultados.
*/

#include <iostream>
using namespace std;

void leerNumeros(int &a, int&b, int&c);
int calcularSuma(int a, int b, int c); 
double calcularPromedio(int suma);
void mostrarResultados( int suma, double promedio );

int main(){
    int n1,n2,n3;
    int suma;
    double promedio;

    leerNumeros(n1,n2,n3);
    suma = calcularSuma(n1,n2,n3);
    promedio = calcularPromedio(suma);
    mostrarResultados( suma, promedio );

    return 0;
}
void leerNumeros(int &a, int&b, int&c){
cout << "Ingrese 3 numeros enteros: " << endl;
cin >> a >> b >> c;
}
int calcularSuma (int a, int b, int c){
    return a + b + c;
}

double calcularPromedio(int suma){
    return suma / 3.0; 
}

void mostrarResultados( int suma, double promedio){
    cout << "Resultados: " << endl;
    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
}








