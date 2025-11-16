//Emely Bone

// Realice un programa que calcule y retorne el promedio de los elementos de un arreglo (función con return). La función deberá recibir el arreglo y su tamaño, 
//calcular el promedio y devolverlo como double. En el programa principal se mostrará el promedio con dos decimales.

#include <iostream>
using namespace std;

double calcularPromedio(int arreglo[], int tamanio) {
    double suma = 0;
    for(int i = 0; i < tamanio; i++) {
        suma += arreglo[i];
    }
    return suma / tamanio;
}

int main() {
    int tamanio;

    cout << "Ingrese la cantidad de números: ";
    cin >> tamanio;

    int numeros[tamanio];

    for(int i = 0; i < tamanio; i++) {
        cout << "Ingrese el número " << i+1 << ": ";
        cin >> numeros[i];
    }

    double promedio = calcularPromedio(numeros, tamanio);

    cout << "El promedio es: " << promedio << endl;

    return 0;
}
