#include <iostream>
using namespace std;

int main() {
    double a[100];
    double *aPtr = a;
    int n;

    cout << "Quantos valores deseja digitar (ate 100)? ";
    cin >> n;
    if (n < 0)   n = 0;
    if (n > 100) n = 100;

    for (int j = 0; j < n; j++) {
        cout << "Valor " << (j + 1) << ": ";
        cin >> *(a + j);
    }

    double soma = 0.0;
    for (int j = 0; j < n; j++) {
        soma += *(aPtr + j);
    }

    double media = (n > 0) ? soma / n : 0.0;

    cout << "\nSoma:  " << soma << endl;
    cout << "Media: " << media << endl;

    return 0;
}
