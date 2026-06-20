#include <iostream>

using namespace std;

void recibirOperandos(int operandos[10]){
    for (int i = 0; i < 10; i++) {
        cout << "Escriba el operando numero " << (i + 1) << ": ";
        cin >> operandos[i];
    }
}

int suma(int operandos[10]){
    int resultado = 0;
    for (int i = 0; i < 10; i++) {
        resultado += operandos[i];
    }
    return resultado;
}

int resta(int operandos[10]){
    int resultado = operandos[0];
    for (int i = 1; i < 10; i++) {
        resultado -= operandos[i];
    }
    return resultado;
}

int multiplicacion(int operandos[10]){
    int resultado = operandos[0];
    for (int i = 1; i < 10; i++) {
        resultado *= operandos[i];
    }
    return resultado;
}

int main() {
    cout << "Bienvenido a la calculadora de prueba, escoja que quiere hacer\n";
    cout << "1. Suma\n2. Resta\n3. Multiplicacion\n";

    int opcion;
    cout << "ingrese la opcion escogida: ";
    cin >> opcion;

    int operandos[10];
    recibirOperandos(operandos);

    int resultado;
    switch (opcion) {
        case 1:
            resultado = suma(operandos);
            cout << "Resultado (suma): " << resultado << "\n";
            break;
        case 2:
            resultado = resta(operandos);
            cout << "Resultado (resta): " << resultado << "\n";
            break;
        case 3:
            resultado = multiplicacion(operandos);
            cout << "Resultado (multiplicacion): " << resultado << "\n";
            break;
        default:
            cout << "Opcion invalida\n";
            return 1;
    }

    return 0;
}
