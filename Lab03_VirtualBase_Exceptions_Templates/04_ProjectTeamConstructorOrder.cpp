#include <iostream>
#include <string>
using namespace std;

class UniversityMember {
protected:
    int id;
    string name;

public:
    UniversityMember(int memberId, const string &memberName)
        : id(memberId), name(memberName) {
        cout << "UniversityMember Constructor" << endl;
    }

    virtual void showDetails() const {
        cout << id << " " << name << endl;
    }

    virtual ~UniversityMember() {}
};

class ResearchStudent : virtual public UniversityMember {
public:
    ResearchStudent(int memberId, const string &memberName)
        : UniversityMember(memberId, memberName) {
        cout << "ResearchStudent Constructor" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
public:
    FacultySupervisor(int memberId, const string &memberName)
        : UniversityMember(memberId, memberName) {
        cout << "FacultySupervisor Constructor" << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
public:
    ProjectCoordinator(int memberId, const string &memberName)
        : UniversityMember(memberId, memberName),
          ResearchStudent(memberId, memberName),
          FacultySupervisor(memberId, memberName) {
        cout << "ProjectCoordinator Constructor" << endl;
    }

    void showDetails() const override {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Project Coordinator" << endl;
    }
};

int main() {
    ProjectCoordinator coordinator(101, "Rahim");

    const UniversityMember &member = coordinator;
    member.showDetails();

    return 0;
}
