#include <iostream>
#include <string>
using namespace std;

class CourseRegistration {
public:
    void registerCourse(int courseId) const {
        cout << "Course registered with ID: " << courseId << endl;
    }

    void registerCourse(const string &courseName) const {
        cout << "Course registered: " << courseName << endl;
    }

    virtual void processRegistration() const {
        cout << "General course registration" << endl;
    }

    virtual ~CourseRegistration() {}
};

class CSERegistration : public CourseRegistration {
public:
    void processRegistration() const override {
        cout << "CSE department registration completed" << endl;
    }
};

class EEERegistration : public CourseRegistration {
public:
    void processRegistration() const override {
        cout << "EEE department registration completed" << endl;
    }
};

int main() {
    CourseRegistration general;
    general.registerCourse(101);
    general.registerCourse("Object Oriented Programming");

    CSERegistration cse;
    EEERegistration eee;

    const CourseRegistration *departments[] = {&cse, &eee};

    for (const CourseRegistration *department : departments) {
        department->processRegistration();
    }

    return 0;
}
