#include <iostream>
#include <string>
using namespace std;

class Course {
private:
    int id;
    string title;

public:
    Course(int courseId, const string &courseTitle)
        : id(courseId), title(courseTitle) {}

    void showDetails() const {
        cout << "Course ID: " << id << endl;
        cout << "Course Name: " << title << endl;
        showType();
    }

    virtual void showType() const = 0;

    virtual ~Course() {}
};

class TheoryCourse : public Course {
public:
    TheoryCourse(int courseId, const string &courseTitle)
        : Course(courseId, courseTitle) {}

    void showType() const override {
        cout << "This is a Theory Course" << endl;
    }
};

class LabCourse : public Course {
public:
    LabCourse(int courseId, const string &courseTitle)
        : Course(courseId, courseTitle) {}

    void showType() const override {
        cout << "This is a Lab Course" << endl;
    }
};

int main() {
    TheoryCourse theory(101, "OOP");
    LabCourse lab(102, "OOP Lab");

    theory.showDetails();
    cout << endl;
    lab.showDetails();

    return 0;
}
