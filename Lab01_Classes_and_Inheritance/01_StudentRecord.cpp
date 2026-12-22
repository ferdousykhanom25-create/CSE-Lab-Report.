#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    double cgpa;

public:
    void setInfo(int studentId, const string &studentName, double studentCgpa) {
        id = studentId;
        name = studentName;
        cgpa = studentCgpa;
    }

    int getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    double getCgpa() const {
        return cgpa;
    }
};

int main() {
    Student student;
    student.setInfo(101, "Rahim", 3.75);

    cout << "Student Information" << endl;
    cout << "Student ID: " << student.getId() << endl;
    cout << "Student Name: " << student.getName() << endl;
    cout << "CGPA: " << student.getCgpa() << endl;

    return 0;
}
