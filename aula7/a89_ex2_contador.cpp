#include <iostream>
using namespace std;

class Contador {
private:
    int valor;

public:
    Contador(int inicial = 0) : valor(inicial < 0 ? 0 : inicial) {}

    Contador& operator++() {
        valor++;
        return *this;
    }

    Contador operator++(int) {
        Contador antigo = *this;
        valor++;
        return antigo;
    }

    int getValor() const { return valor; }
};

int main() {
    Contador c(5);

    Contador pre = ++c;
    cout << "Apos ++c:  c=" << c.getValor()
         << ", retornado=" << pre.getValor() << endl;

    Contador pos = c++;
    cout << "Apos c++:  c=" << c.getValor()
         << ", retornado=" << pos.getValor() << endl;

    return 0;
}
