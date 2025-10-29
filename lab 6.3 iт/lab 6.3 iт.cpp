#include <iostream>
using namespace std;

static bool IsSorted(int* a, const int size) {
    for (int i = 0; i < size - 1; i++) {
        if (a[i] > a[i + 1]) {
            return false; 
        }
    }
    return true; 
}
template <typename T>
bool IsSorted(T* a, const int size) {
    for (int i = 0; i < size - 1; i++) {
        if (a[i] > a[i + 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    const int n = 6;
    int a[n] = { 1, 2, 2, 4, 5, 6 };
    double b[n] = { 1.1, 2.2, 2.2, 4.4, 5.5, 6.6 };

    cout << "IsSorted(a, n) = " << (IsSorted(a, n) ? "true" : "false") << endl;
    cout << "IsSorted<int>(a, n) = " << (IsSorted<int>(a, n) ? "true" : "false") << endl;
    cout << "IsSorted<double>(b, n) = " << (IsSorted<double>(b, n) ? "true" : "false") << endl;

    return 0;
}