#include <iostream>
#include <string>
#include <utility>
using namespace std;

class StringSegura {
private:
    string dados;

public:
    StringSegura(const string& texto = "") : dados(texto) {}

    StringSegura(const StringSegura&) = delete;
    StringSegura& operator=(const StringSegura&) = delete;

    StringSegura(StringSegura&&) = default;
    StringSegura& operator=(StringSegura&&) = default;

    void exibir() const { cout << "\"" << dados << "\"" << endl; }
};

int main() {
    StringSegura a("Ola mundo");
    a.exibir();

    StringSegura b = std::move(a);
    b.exibir();

    StringSegura c;
    c = std::move(b);
    c.exibir();

    return 0;
}
