#include <cctype>
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class UserAccount {
private:
    static const size_t MIN_LENGTH = 6;
    string password;

    static bool isStrong(const string &text) {
        bool hasUpper = false, hasLower = false;
        bool hasDigit = false, hasSpecial = false;

        for (unsigned char ch : text) {
            if (isupper(ch)) {
                hasUpper = true;
            } else if (islower(ch)) {
                hasLower = true;
            } else if (isdigit(ch)) {
                hasDigit = true;
            } else {
                hasSpecial = true;
            }
        }

        return text.length() >= MIN_LENGTH && hasUpper && hasLower &&
               hasDigit && hasSpecial;
    }

public:
    void setPassword(const string &newPassword) {
        if (!isStrong(newPassword)) {
            throw invalid_argument("Invalid Password!");
        }

        password = newPassword;
        cout << "Password Set Successfully" << endl;
    }
};

int main() {
    UserAccount account;

    try {
        account.setPassword("Rahim@123");
    } catch (const exception &error) {
        cout << error.what() << endl;
    }

    return 0;
}
