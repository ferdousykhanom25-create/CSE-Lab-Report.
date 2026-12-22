#include <iostream>
#include <string>
using namespace std;

class HospitalMember {
protected:
    string name;

public:
    explicit HospitalMember(const string &memberName) : name(memberName) {}

    virtual void showRole() const {
        cout << "Hospital Member" << endl;
    }

    virtual ~HospitalMember() {}
};

class Doctor : virtual public HospitalMember {
public:
    explicit Doctor(const string &memberName) : HospitalMember(memberName) {}
};

class AdministrativeOfficer : virtual public HospitalMember {
public:
    explicit AdministrativeOfficer(const string &memberName)
        : HospitalMember(memberName) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:
    explicit MedicalDirector(const string &memberName)
        : HospitalMember(memberName),
          Doctor(memberName),
          AdministrativeOfficer(memberName) {}

    void showRole() const override {
        cout << "Name: " << name << endl;
        cout << "Role: Medical Director" << endl;
    }
};

int main() {
    MedicalDirector director("Karim");

    const HospitalMember &member = director;
    member.showRole();

    return 0;
}
