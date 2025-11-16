//Emely Bone

//Implemente un programa que permita almacenar varios números en un arreglo e identifique, 
//mediante una función que use parámetros por referencia, cuál es el valor mayor del arreglo.

#include <iostream>
using namespace std;

void calcularSuma(int arr[], int n, int &suma) {
    suma = 0;
    for(int i = 0; i < n; i++) {
        suma += arr[i];
    }
}

int main() {
    int numeros[5];
    int suma;

    cout << "Ingrese 5 numeros enteros:" << endl;
    for(int i = 0; i < 5; i++) {
        cin >> numeros[i];
    }

    calcularSuma(numeros, 5, suma);
    cout << "La suma total es: " << suma << endl;

    int valor;
    cout << "Ingrese un valor a eliminar: ";
    cin >> valor;

    cout << "Arreglo actualizado: ";
    for(int i = 0; i < 5; i++) {
        if(numeros[i] != valor) {
            cout << numeros[i] << " ";
        }
    }
    cout << endl;

    return 0;
}
