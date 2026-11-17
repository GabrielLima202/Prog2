#include <iostream>
#include <memory>
#include <string>
using namespace std;

class StringSegura {

private:

    unique_ptr<string> texto;

public:

    StringSegura(string t) {
        texto = make_unique<string>(t);
    }

    StringSegura(const StringSegura&) = delete;
    StringSegura& operator=(const StringSegura&) = delete;

    StringSegura(StringSegura&&) = default;
    StringSegura& operator=(StringSegura&&) = default;

    ~StringSegura() = default;

    void exibir() {
        if (texto) {
            cout << *texto << endl;
        }
    }
};

int main() {

    StringSegura s1("Vasco");

    StringSegura s2 = move(s1);

    s2.exibir();


    return 0;
}