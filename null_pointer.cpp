#include <iostream>
using namespace std;

int main() {
    cout << "Null pointer dereference demo" << endl;

    int* p = nullptr; // или: int* p = NULL;

    cout << "Pointer p is nullptr." << endl;

    // Тук нарочно dereference-ваме null pointer – това е грешка
    cout << "Trying to dereference p..." << endl;
    cout << *p << endl; // ОПАСНО: null pointer dereference, обикновено води до crash

    return 0;
}
