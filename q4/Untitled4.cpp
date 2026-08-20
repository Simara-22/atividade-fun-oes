#include <iostream>
using namespace std;

int maiorNumero(int vetor[10]) {
    int maior = vetor[0];

    for (int i = 1; i < 10; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
    }

    return maior;
}

int main() {
    int vetor[10];
    int maior;

    for (int i = 0; i < 10; i++) {
        cout << "Digite o " << i + 1 << " numero: ";
        cin >> vetor[i];
    }

    maior = maiorNumero(vetor);

    cout << "O maior numero e: " << maior << endl;

    return 0;
}