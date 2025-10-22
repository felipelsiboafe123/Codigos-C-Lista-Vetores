#include <iostream>
using namespace std;

int main() {
    int vetor[15], maior, menor;

    cout << "Digite 15 numeros inteiros:\n";
    for(int i = 0; i < 15; i++) {
        cin >> vetor[i];
    }

    maior = menor = vetor[0];
    for(int i = 1; i < 15; i++) {
        if(vetor[i] > maior) maior = vetor[i];
        if(vetor[i] < menor) menor = vetor[i];
    }

    cout << "Maior valor: " << maior << endl;
    cout << "Menor valor: " << menor << endl;
    return 0;
}
