//Emely Bone

//Cree un programa que solicite al usuario ingresar las calificaciones de 4 estudiantes, las almacene en un arreglo 
// y utilice una función void para mostrar todas las notas registradas.

#include<iostream>
using namespace std;

double nota[4];

void mostrar(){
    for(int i = 0; i <= 3; i++){
        cout << nota[i] << endl;
    }
}

int main(){
    cout << "Ingrese 4 notas"<<endl;

    for(int i = 0; i <= 3; i++){
        cout << "Nota " << i << ": ";
        cin >> nota[i];
    }

    mostrar();

    return 0;
}
