//Emely Bone

//Desarrolle un programa que lea los elementos de un arreglo de 5 números enteros y, 
//mediante una función que use paso por referencia, calcule la suma total de los elementos.
//Elegir eliminar un dato según el ingreso por teclado

#include <iostream>
using namespace std;

int numeros[5];

void sumar(int arreglo[], int &suma){
    suma = 0;
    for(int i = 0; i < 5; i++){
        suma += arreglo[i];
    }
}

int main(){
    int suma, eliminar;

    cout << "Ingrese 5 numeros:\n";
    for(int i = 0; i < 5; i++){
        cin >> numeros[i];
    }

    sumar(numeros, suma);
    cout << "Suma total: " << suma << endl;

    cout << "Ingrese un numero a eliminar: ";
    cin >> eliminar;

    for(int i = 0; i < 5; i++){
        if(numeros[i] == eliminar){
            numeros[i] = 0;
        }
    }

    cout << "Arreglo actualizado:\n";
    for(int i = 0; i < 5; i++){
        cout << numeros[i] << " ";
    }

    return 0;
}
