#include <iostream>
using namespace std;

int main() {
    int opcion;
    double num1, num2, resultado;

    cout << "1. Suma" << endl;
    cout << "2. Resta" << endl;
    cout << "3. Multiplicacion" << endl;
    cout << "4. Division" << endl;
    cout << "Elige una opcion: ";
    cin >> opcion;

    cout << "Ingresa el primer numero: ";
    cin >> num1;
    cout << "Ingresa el segundo numero: ";
    cin >> num2;

    switch(opcion) {
        case 1:
            resultado = num1 + num2;
        cout << "Resultado: " << resultado << endl;
        break;

        case 2:
            resultado = num1 - num2;
        cout << "Resultado: " << resultado << endl;
        break;

        case 3:
            resultado = num1 * num2;
        cout << "Resultado: " << resultado << endl;
        break;

        case 4:
            if (num2 != 0)
                resultado = num1 / num2;
            else {
                cout << "Error: No se puede dividir entre 0." << endl;
                return 0; // salimos del programa
            }
        cout << "Resultado: " << resultado << endl;
        break;
    }

    return 0;
}
