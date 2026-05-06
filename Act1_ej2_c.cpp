#include <iostream>
#include <cstdlib> 
#include <ctime>   

using namespace std;

int main() {
    srand(time(0));
    
    int pares = 0;
    int impares = 0;

    for(int i = 0; i < 500; i++) {
        int numero = rand() % 51 + 50; 
        
        if(numero % 2 == 0) {
            pares++; 
        } else {
            impares++; 
        }
    }

    cout << "Se generaron " << pares << " numeros pares y " << impares << " impares." << endl;

    return 0;
}