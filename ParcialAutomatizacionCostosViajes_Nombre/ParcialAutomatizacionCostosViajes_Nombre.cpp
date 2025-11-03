// ParcialAutomatizacionCostosViajes_Nombre.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

const int MAX_CONDUCTORES = 10;
const int MAX_VIAJES = 10;

// ---------------- FUNCIONES ----------------

// Verificar que el valor no sea negativo

double validarDato(string mensaje) {
    double valor;
    do {
        cout << mensaje;
        cin >> valor;
        if (valor < 0) {
            cout << "El valor no puede ser negativo, intente nuevamente.\n";
        }
    } while (valor < 0);
    return valor;
}

// Calcular el total ganado por un conductor

double calcularTotal(double distancias[], double costos[], int numViajes) {
    double total = 0;
    for (int i = 0; i < numViajes; i++) {
        total += distancias[i] * costos[i];
    }
    return total;
}

// Calcular el promedio de distancia

double promedioDistancia(double distancias[], int numViajes) {
    double suma = 0;
    for (int i = 0; i < numViajes; i++) {
        suma += distancias[i];
    }
    return suma / numViajes;
}

// Programa

int main() {
    int conductores;
    string nombres[MAX_CONDUCTORES];
    double totalGanado[MAX_CONDUCTORES];
    double promedioKm[MAX_CONDUCTORES];
    double mayorGanancia = 0;
    string mejorConductor;

    cout << "Ingrese la cantidad de conductores (maximo 10): ";
    cin >> conductores;

    while (conductores < 1 || conductores > MAX_CONDUCTORES) {
        cout << "El valor es incorrecto, ingrese un numero entre 1 y 10: ";
        cin >> conductores;
    }

    for (int i = 0; i < conductores; i++) {
        cout << "\n----- CONDUCTOR " << i + 1 << " -----" << endl;
        cout << "Nombre del conductor: ";
        cin >> nombres[i];
        
        int numViajes;
        cout << "Numero de viajes realizados (maximo 10): ";
        cin >> numViajes;

        while (numViajes < 1 || numViajes > MAX_VIAJES) {
            cout << "El valor es incorrecto, ingrese un numero entre 1 y 10: ";
            cin >> numViajes;
        }

        double distancias[MAX_VIAJES];
        double costos[MAX_VIAJES];

        for (int j = 0; j < numViajes; j++) {
            cout << "\n Viaje " << j + 1 << ":" << endl;
            distancias[j] = validarDato("Distancia (km): ");
            costos[j] = validarDato("Costo por km: ");
        }

        totalGanado[i] = calcularTotal(distancias, costos, numViajes);
        promedioKm[i] = promedioDistancia(distancias, numViajes);

        if (totalGanado[i] > mayorGanancia) {
            mayorGanancia = totalGanado[i];
            mejorConductor = nombres[i];
        }
    }

    // Salida final
    cout << "\n-------------------- RESUMEN FINAL --------------------\n";
    cout << "Conductor\tTotal Ganado ($)\tPromedio Distancia (km)\n";
    cout << "-------------------------------------------------------------\n";

    cout << fixed << setprecision(2);

    for (int i = 0; i < conductores; i++) {
        cout << nombres[i] << "\t\t" << totalGanado[i]
            << "\t\t" << promedioKm[i] << endl;
    }

    cout << "\n El conductor con mayor ingreso es: " << mejorConductor
        << " con $" << mayorGanancia << endl;

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
