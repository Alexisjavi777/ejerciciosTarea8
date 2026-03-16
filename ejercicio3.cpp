/*
EJERCICIO N3 TAREA 8
Autor: Alexis Liquinchana
Fecha: 2026-03-15
Enunciado: Desarrolla un programa que permita ingresar la base y la altura de un rectángulo.
Usa funciones para:
• leer los datos,
• calcular el área,
• mostrar el resultado.
El programa debe trabajar con valores reales si el usuario ingresa decimal.
*/

#include <iostream>
using namespace std;

void leerdatos( double &a, double &b);
double calcularArea( double a, double b);
void mostrarArea( double area); 


int main (){

    double base, altura, area;
    leerdatos( base, altura);
    area = calcularArea( base, altura);
    mostrarArea(area);
    return 0;
}
void leerdatos( double &a, double &b) {
    do{ 
    cout << "Ingrese la base del rectangulo: ";
        cin >> a;
        cout << "Ingrese la altura del rectangulo: ";
        cin >> b;

        if (a <= 0 || b <= 0) {
        cout << "Datos invalidos: La base y la altura deben ser numeros positivos y diferentes de cero" << endl;
        } 
    }while (a <= 0 || b <= 0); 
}

double calcularArea( double a, double b){
    return  a * b;
}

void mostrarArea( double area){
    cout << "El area del rectangulo es: " << area << endl;
}
