#include <iostream>
using namespace std;

bool verificarPar(int numero) {
    if (numero % 2 == 0) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int numero;

    cout << "Digite um numero inteiro: ";
    cin >> numero;

    if (verificarPar(numero)) {
        cout << "O numero e par." << endl;
    } else {
        cout << "O numero e impar." << endl;
    }

    return 0;
}