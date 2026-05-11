#include <iostream>
using namespace std;

int main() {
    float notas[5];
    float sumatoria = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Ingrese la nota del curso " << (i + 1) << ": ";
        cin >> notas[i];
        sumatoria += notas[i];
    }

    float mayor = notas[0];
    float menor = notas[0];

    cout <<endl<< "Notas ingresadas: ";
    for (int j = 0; j < 5; j++) {
        cout << endl << "Nota en la posicion " << j << ": " << notas[j];
        
        if (notas[j] > mayor) mayor = notas[j];
        if (notas[j] < menor) menor = notas[j];

    }

    cout << endl << endl << "Resultados finales" << endl << endl;
    cout << "Promedio: " << sumatoria / 5 << endl;
    cout << "Nota mayor: " << mayor << endl;
    cout << "Nota menor: " << menor << endl;

    return 0;
}
