#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    void setPersonInfo(const string &personName, int personAge) {
        name = personName;
        age = personAge;
    }

    string getName() const {
        return name;
    }

    int getAge() const {
        return age;
    }
};

class Employee : public Person {
private:
    int employeeId;
    double salary;

public:
    void setJobInfo(int id, double pay) {
        employeeId = id;
        salary = pay;
    }

    int getEmployeeId() const {
        return employeeId;
    }

    double getSalary() const {
        return salary;
    }
};

int main() {
    Employee employee;
    employee.setPersonInfo("Rahim", 25);
    employee.setJobInfo(101, 30000);

    cout << "Name: " << employee.getName() << endl;
    cout << "Age: " << employee.getAge() << endl;
    cout << "Employee ID: " << employee.getEmployeeId() << endl;
    cout << "Salary: " << employee.getSalary() << endl;

    return 0;
}
