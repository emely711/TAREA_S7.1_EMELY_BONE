//Emely Bone

//Cree un programa que permita almacenar números enteros en un arreglo e 
//implemente una función con paso por valor que cuente cuántos de esos números son pares. La función debe retornar la cantidad encontrada.

#include <iostream>
using namespace std;

int contarPares(int numeros[], int tamanio) {
    int contador = 0;
    for(int i = 0; i < tamanio; i++) {
        if(numeros[i] % 2 == 0) {
            contador++;
        }
    }
    return contador;
}

int main() {
    int tamanio;

    cout << "Ingrese la cantidad de nmeros: ";
    cin >> tamanio;

    int numeros[tamanio];

    for(int i = 0; i < tamanio; i++) {
        cout << "Ingrese el numero " << i+1 << ": ";
        cin >> numeros[i];
    }

    int cantidadPares = contarPares(numeros, tamanio);
    cout << "Cantidad de numeros pares: " << cantidadPares << endl;

    return 0;
}
