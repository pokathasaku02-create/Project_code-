#include <iostream>
#include <string>

using namespace std;

int main() {
    string input;
    cout << "Say the keyword: ";
    cin >> input;

    if (input == "Hello") {
        cout << "voice recognized" << endl;
    } else {
        cout << "voice not recognised" << endl;
    }

    return 0;
}
