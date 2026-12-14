#include <iostream>
using namespace std;

int main() {
    string password;
    cout << "Create a password: ";
    cin >> password;

    bool found = false;

    for (int i = 0; i < 7; i++) {
        if (password[i] == '7' &&
            password[i + 1] == '7' && password[i + 2] == '7' && (i == 0 || password[i - 1] != '7') &&(i + 3 >= 9 || password[i + 3] != '7')) {

            found = true;
        }
    }

    if (found) {
        cout << "Good password.";
    } else {
        cout << "Bad password.";
    }

    return 0;
}
