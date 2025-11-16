//Emely Bone

//Implemente un programa que permita almacenar varios números en un arreglo e identifique, 
//mediante una función que use parámetros por referencia, cuál es el valor mayor del arreglo.

#include <iostream>
using namespace std;

void encontrarMayor(int arr[], int tamaño, int &mayor) {
    mayor = arr[0];
    for(int i = 1; i < tamaño; i++) {
        if(arr[i] > mayor) {
            mayor = arr[i];
        }
    }
}

int main() {
    int tamaño;
    cout << "Cuantos numeros desea ingresar? ";
    cin >> tamaño;

    int numeros[tamaño];
    cout << "Ingrese los numeros:" << endl;
    for(int i = 0; i < tamaño; i++) {
        cin >> numeros[i];
    }

    int mayor;
    encontrarMayor(numeros, tamaño, mayor);

    cout << "El valor mayor del arreglo es: " << mayor << endl;

    return 0;
}
