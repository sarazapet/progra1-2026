#include <iostream>
using namespace std;
/*Cree un programa que utilizando una matriz de 4x4 dimensiones realice lo siguiente:
En una posición predefinida por el programador, ingrese un número 1.
En todas las demás posiciones, debe ir un 0.
El usuario tiene que ir ingresando filas y columnas por 5 turnos.
    Si el usuario ingresa exactamente la posición del número 1, aparece el mensaje “mina encontrada”.
    Si el usuario pasa los 5 turnos sin encontrar la posición del número 1, gana el juego.*/

int main() {
    int matriz[4][4];
    int filaMina = 1, colMina = 0;
    int filaUsuario, columnaUsuario;
    bool perdio = false;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            matriz[i][j] = 0;
        }
    }
    matriz[filaMina][colMina] = 1;

    cout << "EMPECEMOS" << endl;
    cout << "Tienes 5 oportunidades" << endl;

    for (int turno = 1; turno <= 5; turno++) {
        cout << "Turno " << turno << endl;
        cout << "Ingrese fila del 0 al 3: ";
        cin >> filaUsuario;
        cout << "Ingrese columna 0 al 3: ";
        cin >> columnaUsuario;

        if (filaUsuario == filaMina && columnaUsuario == colMina) {
            cout << "MINA ENCONTRADO, HAS PERDIDO" << endl;
            perdio = true;
            return 0;
        } else {
            cout << "Posicion segura. Sigue adelante." << endl;
        }
    }

    cout << "HAS SOBREVIVIDO, FELICIDADES" << endl;
}
