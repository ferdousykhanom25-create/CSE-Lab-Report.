#include <iostream>
using namespace std;

class Employee {
public:
    virtual void showResponsibility() const {
        cout << "Employee responsibilities" << endl;
    }

    virtual ~Employee() {}
};

class Teacher : public Employee {
public:
    void showResponsibility() const override {
        cout << "Teacher teaches students" << endl;
    }
};

class AdministrativeOfficer : public Employee {
public:
    void showResponsibility() const override {
        cout << "Administrative officer manages university work" << endl;
    }
};

int main() {
    Teacher teacher;
    AdministrativeOfficer officer;

    const Employee *employees[] = {&teacher, &officer};

    for (const Employee *employee : employees) {
        employee->showResponsibility();
    }

    return 0;
}
