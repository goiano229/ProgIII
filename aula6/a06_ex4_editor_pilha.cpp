#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<string> editor;
    string palavra;

    cout << "Digite palavras (uma por vez). Digite 'fim' para parar:\n";
    while (cin >> palavra && palavra != "fim") {
        editor.push(palavra);
        cout << "  [empilhada] " << palavra << endl;
    }

    cout << "\nDesfazendo (ordem inversa da digitacao):\n";
    while (!editor.empty()) {
        cout << "  desfazer -> " << editor.top() << endl;
        editor.pop();
    }

    return 0;
}
