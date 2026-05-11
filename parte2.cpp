#include <iostream>
using namespace std;

int main() {
    int numeros[10];
    int pares = 0;
    int impares = 0;

    for (int i = 0; i < 10; i++) {
        cout << "Ingresa el numero " << (i + 1) << ": ";
        cin >> numeros[i];
    }

    for (int j = 0; j < 10; j++) {
        if (numeros[j] % 2 == 0) {
            pares++;
        } else {
            impares++; 
        }
    }


    cout << endl << "Resultados finales: " << endl;
    cout << "Cantidad de numeros pares: " << pares << endl;
    cout << "Cantidad de numeros impares: " << impares << endl;

}
