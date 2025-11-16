//Emely Bone

// Diseñe un programa en C++ que permita ingresar cinco números enteros en un arreglo unidimensional y luego 
// mediante una función void, muestre los valores almacenados en pantalla.


#include<iostream>
using namespace std;

int num[5];

void mostrar(){
	for (int i=0; i<=4; i++){
		cout<<num[i]<<endl;
	}
	
}

int main(){
	cout<<"INGRESE 5 NUMEROS"<<endl;
	for(int i=0; i<=4; i++){
		cout<<"Numero "<<i<<": ";
		cin>>num[i];
	}
	mostrar();
	
	return 0;
}
