#include <iostream>
#include <memory>
using namespace std;

int main() {
    unique_ptr<int> unico = make_unique<int>(42);
    cout << "Unique: " << *unico << endl;

    shared_ptr<int> ptr1 = make_shared<int>(10);

    {
        shared_ptr<int> ptr2 = ptr1;
        cout << "Referencias: " << ptr1.use_count() << endl;
    }

    cout << "Referencias: " << ptr1.use_count() << endl;

    weak_ptr<int> fraco = ptr1;

    if (auto temp = fraco.lock()) {
        cout << "Objeto existe: " << *temp << endl;
    }

    ptr1.reset();

    if (auto temp = fraco.lock()) {
        cout << "Objeto existe" << endl;
    } else {
        cout << "Objeto nao existe mais" << endl;
    }

    return 0;
}
