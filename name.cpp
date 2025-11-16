#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;

    cout << "Enter your name in lowercase: ";
    cin >> name;

    // Convert each character to uppercase
    for (int i = 0; i < name.length(); i++) {
        name[i] = toupper(name[i]);
    }

    cout << "Your name in uppercase: " << name << endl;

    return 0;
}
