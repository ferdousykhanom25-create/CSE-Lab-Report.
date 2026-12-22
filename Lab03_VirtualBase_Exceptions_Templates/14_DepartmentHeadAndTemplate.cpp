#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;

public:
    explicit Person(const string &personName) : name(personName) {}

    virtual void showRole() const {
        cout << "Person" << endl;
    }

    virtual ~Person() {}
};

class AcademicStaff : virtual public Person {
public:
    explicit AcademicStaff(const string &personName) : Person(personName) {}
};

class AdministrativeStaff : virtual public Person {
public:
    explicit AdministrativeStaff(const string &personName)
        : Person(personName) {}
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
public:
    explicit DepartmentHead(const string &personName)
        : Person(personName),
          AcademicStaff(personName),
          AdministrativeStaff(personName) {}

    void showRole() const override {
        cout << "Name: " << name << endl;
        cout << "Role: Department Head" << endl;
    }
};

template <class T>
void printValue(const T &value) {
    cout << "Value: " << value << endl;
}

int main() {
    DepartmentHead head("Rahim");

    const Person &person = head;
    person.showRole();

    printValue(100);
    printValue(25.5);
    printValue("Hello");

    return 0;
}
