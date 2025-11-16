//Emely Bone

// Una tienda aplica descuentos a un producto antes de venderlo al cliente. 
// Al precio base se le aplican dos tipos de descuentos

#include <iostream>
using namespace std;

double calcularDescuento(double precio, double descuento) {
    return precio * (descuento / 100.0);
}

double CalcularPrecioFinal(double precioBase) {
    double porcPromo = 15.0;      
    double porcCliente = 10.0;    
    
    double descuent = calcularDescuento(precioBase, porcPromo);
    double precioPromoo = precioBase - descuent;
    double descuentoCliente = calcularDescuento(precioPromoo, porcCliente);
    double precioFinal = precioPromoo - descuentoCliente;
    return precioFinal;
}

int main() {
    double precioBase;
	
    cout << "Ingrese el precio base del producto: ";
    cin >> precioBase;

    double porcPromo = 15.0;
    double porcCliente = 10.0;

    double descuent = calcularDescuento(precioBase, porcPromo);
    double precioPromoo = precioBase - descuent;
    double descuentoCliente = calcularDescuento(precioPromoo, porcCliente);
    double precioFinal = CalcularPrecioFinal(precioBase);

    cout << "\nDescuento por promocion: " << descuent << endl;
    cout << "Descuento por cliente frecuente: " << descuentoCliente << endl;
    cout << "Precio final del producto: " << precioFinal << endl;

    return 0;
}
