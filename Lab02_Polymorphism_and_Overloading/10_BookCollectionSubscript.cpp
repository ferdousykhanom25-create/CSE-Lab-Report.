#include <cstdlib>
#include <iostream>
using namespace std;

class BookCollection {
private:
    static const int CAPACITY = 10;
    int bookIds[CAPACITY];

public:
    BookCollection() : bookIds() {}

    int &operator[](int index) {
        if (index < 0 || index >= CAPACITY) {
            cout << "Invalid index!" << endl;
            exit(0);
        }
        return bookIds[index];
    }
};

int main() {
    BookCollection collection;
    const int bookCount = 4;

    for (int i = 0; i < bookCount; i++) {
        collection[i] = 101 + i;
    }

    cout << "Book IDs:" << endl;
    for (int i = 0; i < bookCount; i++) {
        cout << collection[i] << endl;
    }

    return 0;
}
