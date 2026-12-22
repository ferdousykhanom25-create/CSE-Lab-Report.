#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {
private:
    int marks;

public:
    ExamResult() : marks(0) {}

    void setMarks(int value) {
        if (value < 0 || value > 100) {
            throw invalid_argument("Invalid Marks!");
        }

        marks = value;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    ExamResult result;

    try {
        result.setMarks(85);
    } catch (const invalid_argument &error) {
        cout << error.what() << endl;
    }

    return 0;
}
