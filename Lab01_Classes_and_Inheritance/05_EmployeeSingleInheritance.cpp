#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(const string &personName, int personAge)
        : name(personName), age(personAge) {}

    void showPersonInfo() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
private:
    int employeeId;
    double salary;

public:
    Employee(const string &personName, int personAge, int id, double pay)
        : Person(personName, personAge), employeeId(id), salary(pay) {}

    void showEmployeeInfo() const {
        showPersonInfo();
        cout << "Employee ID: " << employeeId << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee employee("Rahim", 25, 101, 25000);
    employee.showEmployeeInfo();

    return 0;
}
