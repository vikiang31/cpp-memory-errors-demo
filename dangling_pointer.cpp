#include <iostream>
using namespace std;

int* getDanglingPointer() {
    int x = 10;   // локална променлива на стека
    cout << "Inside getDanglingPointer(), x = " << x << endl;
    return &x;    // ВРЪЩАМЕ адрес към локална променлива (ОПАСНО)
}

int main() {
    cout << "Dangling pointer demo" << endl;

    int* p = getDanglingPointer();

    cout << "Back in main(). Pointer p points to memory that is no longer valid." << endl;

    // Тук вече x не съществува – p е dangling pointer
    cout << "Trying to read *p (undefined behavior):" << endl;
    cout << *p << endl; // ОПАСНО: dangling pointer

    return 0;
}
