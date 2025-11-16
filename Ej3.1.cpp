//Emely Bone

//Escriba un programa que almacene varios números en un arreglo y, mediante una función con parámetros por valor, multiplique cada elemento por un número ingresado por el usuario, 
//mostrando el resultado en pantalla sin alterar el arreglo original.


#include <iostream>
using namespace std;

void multiplicarArreglo(int numeros[], int cantidad, int multiplicador) {
    for(int i = 0; i < cantidad; i++) {
        int resultado = numeros[i] * multiplicador;
        cout << resultado << " ";
    }
    cout << endl;
}

int main() {
    int cantidadNumeros;
    cout << "Cuantos numeros desea ingresar? ";
    cin >> cantidadNumeros;

    int listaNumeros[cantidadNumeros];
    cout << "Ingrese los numeros:" << endl;
    for(int i = 0; i < cantidadNumeros; i++) {
        cin >> listaNumeros[i];
    }

    int factor;
    cout << "Ingrese el numero por el cual multiplicar: ";
    cin >> factor;

    cout << "Resultado de la multiplicacion:" << endl;
    multiplicarArreglo(listaNumeros, cantidadNumeros, factor);

    cout << "Arreglo original:" << endl;
    for(int i = 0; i < cantidadNumeros; i++) {
        cout << listaNumeros[i] << " ";
    }
    cout << endl;

    return 0;
}
