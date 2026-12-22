#include <iostream>
using namespace std;

class University {
public:
    void showUniversity() const {
        cout << "University Name: ABC University" << endl;
    }
};

class Department : public University {
public:
    void showDepartment() const {
        cout << "Department Name: CSE" << endl;
    }
};

class Student : public Department {
public:
    void showStudent() const {
        cout << "Student ID: 101" << endl;
        cout << "Student Name: Rahim" << endl;
    }
};

int main() {
    Student student;

    student.showUniversity();
    student.showDepartment();
    student.showStudent();

    return 0;
}
