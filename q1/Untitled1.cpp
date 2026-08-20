#include <iostream>
using namespace std;

int somar(int num1, int num2) {
    return num1 + num2;
}

int main() {
    int num1, num2, resultado;

    cout << "Digite o primeiro numero: ";
    cin >> num1;

    cout << "Digite o segundo numero: ";
    cin >> num2;

    resultado = somar(num1, num2);

    cout << "Resultado da soma: " << resultado << endl;

    return 0;
}