#include <iostream>
#include <stdexcept>
using namespace std;

template <class T, int SIZE>
T findSecondLargest(const T (&values)[SIZE]) {
    T largest = values[0];
    T runnerUp = values[0];
    bool found = false;

    for (int i = 1; i < SIZE; i++) {
        if (values[i] > largest) {
            runnerUp = largest;
            largest = values[i];
            found = true;
        } else if (values[i] < largest && (!found || values[i] > runnerUp)) {
            runnerUp = values[i];
            found = true;
        }
    }

    if (!found) {
        throw runtime_error("No second-largest distinct value!");
    }

    return runnerUp;
}

int main() {
    int integers[] = {10, 50, 30, 40, 20};
    double decimals[] = {2.5, 8.5, 4.5, 6.5};

    cout << "Second Largest Integer: " << findSecondLargest(integers) << endl;
    cout << "Second Largest Double: " << findSecondLargest(decimals) << endl;

    return 0;
}
