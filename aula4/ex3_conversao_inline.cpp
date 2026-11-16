#include <iostream>
using namespace std;

const double COTACAO = 5.00;

inline double dolarParaReal(double dolares) {
    return dolares * COTACAO;
}

int main() {
    double dolares;

    cout << "Digite a quantia em dolares: ";
    cin >> dolares;

    double reais = dolarParaReal(dolares);

    cout << "Equivale a R$ " << reais << endl;

    return 0;
}
