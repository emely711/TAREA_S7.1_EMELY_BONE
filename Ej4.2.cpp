//Emely Bone

//: Desarrolle un programa en C++ que lea: nombre del producto, precio unitario y cantidad. 
//Aplique descuentos según la cantidad


#include <iostream>
using namespace std;

string nombreProducto;
double precioUnitario;
int cantidad;

void cargarDatos() {
    cout << "Ingrese el nombre del producto: ";
    cin >> nombreProducto;
    cout << "Ingrese el precio unitario: ";
    cin >> precioUnitario;
    cout << "Ingrese la cantidad: ";
    cin >> cantidad;
}

double calcularSubtotal() {
    return precioUnitario * cantidad;
}

void aplicarDescuentos(double &total, double subtotal) {
    double descuento = 0;
    if(cantidad == 2) {
        descuento += subtotal * 0.10;
    } else if(cantidad >= 3) {
        descuento += subtotal * 0.15;
    }
    if(subtotal > 200) {
        descuento += subtotal * 0.05;
    }
    total = subtotal - descuento;
}

void mostrarFactura(double subtotal, double total) {
    double descuentosAplicados = subtotal - total;
    cout << "\n--- FACTURA ---\n";
    cout << "Producto: " << nombreProducto << endl;
    cout << "Precio unitario: $" << precioUnitario << endl;
    cout << "Cantidad: " << cantidad << endl;
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Descuentos aplicados: $" << descuentosAplicados << endl;
    cout << "Total a pagar: $" << total << endl;
}

int main() {
    cargarDatos();
    double subtotal = calcularSubtotal();
    double total;
    aplicarDescuentos(total, subtotal);
    mostrarFactura(subtotal, total);
    return 0;
}
