#include <iostream>
using namespace std;

int main() {
    cout << "Buffer overflow demo" << endl;

    int arr[5] = {0, 0, 0, 0, 0};

    cout << "Writing inside bounds:" << endl;
    for (int i = 0; i < 5; i++) {
        arr[i] = i;
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    cout << "\nNow writing OUTSIDE bounds (undefined behavior):" << endl;

    // Тук нарочно пишем извън масива – това е buffer overflow
    arr[5] = 123;  // ОПАСНО: валидните индекси са 0..4
    cout << "arr[5] = " << arr[5] << " (this index is out of bounds)" << endl;

    cout << "\nProgram may still run, but this is undefined behavior." << endl;

    return 0;
}
