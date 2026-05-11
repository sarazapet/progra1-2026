#include <iostream>
using namespace std;

/*Realice un programa que Declare un arreglo de 20 números enteros.
Solicite al usuario todos los valores.
Pida un número adicional al final del llenado del arreglo para buscarlo dentro del arreglo ingresado.
Muestre:
“Número encontrado” en caso de que el número coincida con uno de los valores ingresados en el arreglo.*/

int main() {
    int numeros[20];
    int busqueda = 0;
    bool encontrado = false; 

    for (int i = 0; i < 20; i++) {
        cout << "Ingresa el numero " << (i + 1) << ": ";
        cin >> numeros[i];
    }

    cout << endl << "Ingresa un numero para buscarlo: ";
    cin >> busqueda;

    for (int j = 0; j < 20; j++) {
        if (numeros[j] == busqueda) {
            encontrado = true; 
        }
    }

    if (encontrado) {
        cout << "NUMERO ENCONTRADO" << endl;
    } else {
        cout << "NUMERO NO ENCONTRADO" << endl;
    }
}
