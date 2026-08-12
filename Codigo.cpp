//#CALCULADORA-PB
//Angel Payares 6902420033
#include <iostream>

using namespace std;

int Sumar(int n1, int n2);
int Restar(int n1, int n2);
int Multi(int n1, int n2);
int Div(int n1, int n2);
int Pote(int base, int expo);

int main() {
    int opcion;
    int n1, n2;

    do {
        cout << "\n####### CALCULADORA C++ #######" << endl;
        cout << "1. Sumar" << endl;
        cout << "2. Restar" << endl;
        cout << "3. Multiplicar" << endl;
        cout << "4. Dividir" << endl;
        cout << "5. Elevar a una potencia" << endl;
        cout << "6. Salir" << endl;
        cout << "ELIGE UNA OPCION: ";
        cin >> opcion;

        if (opcion == 6) {
            cout << "Saliendo del programa..." << endl;
            break;
        }

        if (opcion >= 1 && opcion <= 4) {
            cout << "INGRESE EL 1ER NUMERO: ";
            cin >> n1;
            cout << "INGRESE EL 2DO NUMERO: ";
            cin >> n2;
        } else if (opcion == 5) {
            cout << "INGRESE LA BASE: ";
            cin >> n1;
            cout << "INGRESE EL EXPONENTE: ";
            cin >> n2;
        } else {
            cout << "Opcion no valida. Intente de nuevo." << endl;
            continue;
        }

        switch (opcion) {
            case 1:
                cout << "Resultado de suma: " << Sumar(n1, n2) << endl;
                break;
            case 2:
                cout << "Resultado de resta: " << Restar(n1, n2) << endl;
                break;
            case 3:
                cout << "Resultado de multiplicacion: " << Multi(n1, n2) << endl;
                break;
            case 4:
                if (n2 != 0) {
                    cout << "Resultado de division: " << Div(n1, n2) << endl;
                } else {
                    cout << "Error: No se puede dividir entre cero." << endl;
                }
                break;
            case 5:
                cout << "Resultado de potenciacion: " << Pote(n1, n2) << endl;
                break;
        }

    } while (opcion != 6);

    return 0;
}

int Sumar(int n1, int n2) {
    return n1 + n2;
}

int Restar(int n1, int n2) {
    return n1 - n2;
}

int Multi(int n1, int n2) {
    return n1 * n2;
}

int Div(int n1, int n2) {
    return n1 / n2;
}

int Pote(int base, int expo) {
    int resultado = 1;
    for (int i = 0; i < expo; i++) {
        resultado *= base;
    }
    return resultado;
}
