#include <iostream>
using namespace std;

int main() {
    cout << "Use-after-free demo" << endl;

    int* p = new int(42); // заделяме памет в heap-а
    cout << "Allocated *p = " << *p << endl;

    delete p; // освобождаваме паметта
    cout << "Memory freed with delete." << endl;

    // Тук нарочно използваме p след delete – това е use-after-free
    cout << "Trying to use *p after free (undefined behavior):" << endl;
    cout << *p << endl; // ОПАСНО: use-after-free

    return 0;
}
