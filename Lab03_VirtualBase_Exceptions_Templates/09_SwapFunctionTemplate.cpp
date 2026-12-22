#include <iostream>
using namespace std;

template <class T>
void swapValues(T &first, T &second) {
    T temp = first;
    first = second;
    second = temp;
}

template <class T>
void demonstrateSwap(T first, T second) {
    cout << "Before: " << first << " " << second << endl;
    swapValues(first, second);
    cout << "After: " << first << " " << second << endl;
}

int main() {
    demonstrateSwap(10, 20);
    cout << endl;
    demonstrateSwap(2.5, 5.5);
    cout << endl;
    demonstrateSwap('A', 'B');

    return 0;
}
