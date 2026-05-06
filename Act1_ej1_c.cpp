#include <iostream>
#include <ctime> 

using namespace std; 

int main() {
    double valores[10]; 
    double suma = 0.0;

    cout << "--- Ingreso de Valores ---" << endl;
    for(int i = 0; i < 10; i++) {
        cout << "Ingrese el valor " << i + 1 << ": ";
        cin >> valores[i]; 
    }

    clock_t inicio = clock();

    for(int i = 0; i < 10; i++) {
        suma = suma + valores[i];
    }
    double promedio = suma / 10.0;

    clock_t fin = clock();
    double tiempo = double(fin - inicio) / CLOCKS_PER_SEC;

    cout << "\nSuma total: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Tiempo de calculo interno: " << tiempo << " segundos" << endl;

    return 0;
}