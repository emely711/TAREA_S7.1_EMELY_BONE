//Emely Bone

//Crea un programa en C++ que simule una tarjeta de transporte del Metro/Bus de Quito.
//El programa debe permitir recargar saldo, pagar pasajes y mostrar el saldo disponible después de cada pasada.

#include <iostream>
using namespace std;

void recargar(double &saldo, double monto) {
    saldo += monto;
    cout << "Recarga exitosa. Saldo actual: " << saldo << endl;
}

bool pagar(double &saldo, double tarifa) {
    if(saldo >= tarifa) {
        saldo -= tarifa;
        cout << "Pago exitoso. Saldo actual: " << saldo << endl;
        return true;
    } else {
        cout << "Saldo insuficiente para pagar el pasaje." << endl;
        return false;
    }
}

void mostrarEstado(double saldo, int pasadas) {
    cout << "Pasadas realizadas: " << pasadas << " Saldo final: $" << saldo << endl;
}

int main() {
    double saldo = 0.0;
    double tarifa = 0.45;
    int pasadas = 0;
    double montoRecarga;
    char opcion;

    cout << "===== TARJETA METRO/BUS QUITO =====" << endl;
    cout << "Saldo actual: " << saldo << endl;

    cout << "Ingrese monto a recargar: ";
    cin >> montoRecarga;
    recargar(saldo, montoRecarga);

    do {
        cout << "\nPagando pasaje de " << tarifa << endl;
        if(pagar(saldo, tarifa)) {
            pasadas++;
        }

        cout << "Desea pagar otro pasaje? (s/n): ";
        cin >> opcion;
    } while(opcion == 's' || opcion == 'S');

    mostrarEstado(saldo, pasadas);
    cout << "===================================" << endl;

    return 0;
}
