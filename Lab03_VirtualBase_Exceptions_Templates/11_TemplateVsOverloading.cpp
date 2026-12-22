#include <iostream>
using namespace std;

template <class T>
void exchangeData(T &first, T &second) {
    T temp = first;
    first = second;
    second = temp;
}

template <class T>
void swapValues(T &first, T &second) {
    cout << "Generic Template" << endl;
    exchangeData(first, second);
}

void swapValues(int &first, int &second) {
    cout << "Integer Function" << endl;
    exchangeData(first, second);
}

void swapValues(double &first, double &second) {
    cout << "Double Function" << endl;
    exchangeData(first, second);
}

template <class T>
void swapAndPrint(T first, T second) {
    swapValues(first, second);
    cout << first << " " << second << endl;
}

int main() {
    swapAndPrint(10, 20);
    swapAndPrint(2.5, 5.5);
    swapAndPrint('A', 'B');

    return 0;
}
