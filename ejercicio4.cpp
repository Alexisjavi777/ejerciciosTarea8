/*
EJERCICIO N4 TAREA 8
Autor: Alexis Liquinchana
Fecha: 2026-03-15
Enunciado: Desarrolla un programa que permita ingresar dos números enteros y luego
intercambiar sus valores usando una función.
El programa debe:
• mostrar los valores antes del intercambio,
• realizar el intercambio usando una función,
• mostrar los valores después del intercambio.
*/

#include <iostream>
using namespace std;
void intercambiar(int &a, int &b);

int main(){

    int n1, n2;
    cout << "Ingrese dos numeros enteros:" << endl;
    cin >> n1 >> n2;
    cout << "Valores antes del intercambio: " << endl;
    cout << " Primer valor = " << n1 << endl;
    cout << " Segundo valor = " << n2 << endl;

    intercambiar(n1, n2);
    cout << "Valores despues del intercambio: " << endl;
    cout << " Primer valor = " << n1 << endl;
    cout << " Segundo valor = " << n2 << endl;

    return 0;
}

void intercambiar(int &a, int &b){
    int auxiliar;
    auxiliar = a;
    a = b;
    b = auxiliar;
}