#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    
    string sucursales[25]; 
    double ventas[25];     
    double suma_ventas = 0.0;

    for(int i = 0; i < 25; i++) {
        sucursales[i] = "Sucursal " + to_string(i + 1); 
        ventas[i] = 1000 + (rand() % 4001);             
    }

    for(int i = 0; i < 25; i++) {
        suma_ventas = suma_ventas + ventas[i];
    }
    double promedio = suma_ventas / 25.0;

    cout << "Promedio general de ventas: $" << promedio << endl;
    cout << "Sucursales con ventas mayores al promedio:" << endl;
    
    for(int i = 0; i < 25; i++) {
        if(ventas[i] > promedio) {
            cout << "- " << sucursales[i] << " ($" << ventas[i] << ")" << endl;
        }
    }

    return 0;
}