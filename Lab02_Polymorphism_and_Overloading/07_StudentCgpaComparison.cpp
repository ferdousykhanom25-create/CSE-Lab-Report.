#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    double cgpa;

public:
    Student(const string &studentName, double studentCgpa)
        : name(studentName), cgpa(studentCgpa) {}

    bool operator>(const Student &other) const {
        return cgpa > other.cgpa;
    }

    string getName() const {
        return name;
    }
};

int main() {
    Student first("Rahim", 3.75);
    Student second("Karim", 3.90);

    if (first > second) {
        cout << first.getName() << " has higher CGPA" << endl;
    } else if (second > first) {
        cout << second.getName() << " has higher CGPA" << endl;
    } else {
        cout << "Both students have the same CGPA" << endl;
    }

    return 0;
}
