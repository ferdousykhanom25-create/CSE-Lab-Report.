#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    int id;
    string name;

public:
    Person(int personId, const string &personName)
        : id(personId), name(personName) {}

    virtual void showInfo() const {
        cout << id << " " << name << endl;
    }

    virtual ~Person() {}
};

class Student : virtual public Person {
public:
    Student(int personId, const string &personName)
        : Person(personId, personName) {}
};

class Employee : virtual public Person {
public:
    Employee(int personId, const string &personName)
        : Person(personId, personName) {}
};

class ResearchAssistant : public Student, public Employee {
public:
    ResearchAssistant(int personId, const string &personName)
        : Person(personId, personName),
          Student(personId, personName),
          Employee(personId, personName) {}

    void showInfo() const override {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Research Assistant" << endl;
    }
};

int main() {
    ResearchAssistant assistant(101, "Rahim");

    const Person &person = assistant;
    person.showInfo();

    return 0;
}
