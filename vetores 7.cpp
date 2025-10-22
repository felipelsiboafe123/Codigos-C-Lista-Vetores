#include <iostream>
using namespace std;

int main() {
    int vetor[10], invertido[10];

    cout << "Digite 10 numeros:\n";
    for(int i = 0; i < 10; i++)
        cin >> vetor[i];

    for(int i = 0; i < 10; i++)
        invertido[i] = vetor[9 - i];

    cout << "Vetor invertido:\n";
    for(int i = 0; i < 10; i++)
        cout << invertido[i] << " ";

    cout << endl;
    return 0;
}
