#include <iostream>
using namespace std;

/*Cree un programa que utilizando una matriz de 3x3 dimensiones muestre:
La suma de los valores en las filas
La suma de los valores en las columnas*/

int main() {
    int numeros[3][3];
    //Primera dimension columnas

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout <<"Ingrese el numero de la columna " << i << " y de la fila "<< j <<": ";
            cin >> numeros[i][j];
        }
    }
    cout << endl;

    cout << "Suma de filas" << endl;

    for (int i = 0; i < 3; i++) {
        int sumaFila = 0;
        for (int j = 0; j < 3; j++) {
            cout << numeros[i][j] << " ";
            sumaFila += numeros[i][j];
        }
        cout << "== Suma de fila = " << sumaFila << endl;
    }


    cout << "Suma de columnas:" << endl;
    for (int j = 0; j < 3; j++) {
        int sumaColumna = 0;
        for (int i = 0; i < 3; i++) {
            sumaColumna += numeros[i][j];
        }
        cout << sumaColumna << ", ";
    }
    cout << endl;

}
