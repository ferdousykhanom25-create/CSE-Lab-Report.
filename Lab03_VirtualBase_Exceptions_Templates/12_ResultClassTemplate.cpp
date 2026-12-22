#include <iostream>
#include <string>
using namespace std;

template <class T>
class Result {
private:
    T score;

public:
    explicit Result(const T &initialScore) : score(initialScore) {}

    void setScore(const T &newScore) {
        score = newScore;
    }

    T getScore() const {
        return score;
    }
};

int main() {
    Result<int> marks(85);
    Result<double> percentage(92.5);
    Result<string> grade("A+");

    cout << "Integer Result: " << marks.getScore() << endl;
    cout << "Double Result: " << percentage.getScore() << endl;
    cout << "String Result: " << grade.getScore() << endl;

    return 0;
}
