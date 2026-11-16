#include <iostream>
using namespace std;

const int ANO = 2;
const int TRIMESTRE = 4;

int main() {
    double despesas[ANO][TRIMESTRE];

    for (int a = 0; a < ANO; a++) {
        for (int t = 0; t < TRIMESTRE; t++) {
            cout << "Despesa do ano " << (a + 1)
                 << ", trimestre " << (t + 1) << ": ";
            cin >> despesas[a][t];
        }
    }

    double total = 0.0;

    cout << "\n--- Tabela de despesas (por trimestre) ---\n";
    for (int a = 0; a < ANO; a++) {
        cout << "Ano " << (a + 1) << ":\t";
        for (int t = 0; t < TRIMESTRE; t++) {
            cout << despesas[a][t] << "\t";
            total += despesas[a][t];
        }
        cout << endl;
    }

    cout << "\nTotal de despesas nos dois anos: " << total << endl;

    return 0;
}
