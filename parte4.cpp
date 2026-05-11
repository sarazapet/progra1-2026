#include <iostream>
using namespace std;

/*Cree un programa que:
Solicite 10 nombres y los almacene en un arreglo.
Muestre los nombres:
En el orden ingresado
En orden inverso al ingresado*/

int main() {
    string nombres[10];

    for (int i = 0; i < 10; i++) {
        cout << "Ingrese el nombre " << (i + 1) << ": ";
        cin >> nombres[i];
    }

    cout<<endl << "Nombres en orden ingresado" << endl;
    for (int i = 0; i < 10; i++) {
        cout << i + 1 << ". " << nombres[i] << endl;
    }

    cout<<endl << "Nombres en orden inverso" << endl;
    for (int i = 9; i >= 0; i--) {
        cout << i + 1 << ". " << nombres[i] << endl;
    }

}
