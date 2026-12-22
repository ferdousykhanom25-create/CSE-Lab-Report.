#include <iostream>
using namespace std;

template <class T>
class ObjectCounter {
private:
    static int total;

public:
    ObjectCounter() {
        total++;
    }

    static void showTotal() {
        cout << "Object Count: " << total << endl;
    }
};

template <class T>
int ObjectCounter<T>::total = 0;

int main() {
    ObjectCounter<int> first, second, third;
    ObjectCounter<double> fourth, fifth;

    cout << "Integer Counter: ";
    ObjectCounter<int>::showTotal();

    cout << "Double Counter: ";
    ObjectCounter<double>::showTotal();

    return 0;
}
