#include <iostream>
#include <string>
using namespace std;

int main() {
    string username, domain;

    cout << "Enter the username: ";
    if (!getline(cin, username)) {
        return 1;
    }

    cout << "Enter the domain: ";
    if (!getline(cin, domain)) {
        return 1;
    }

    string address = username + '@' + domain;
    cout << "Address: " << address << '\n';
    cout << "Length: " << address.size() << '\n';

    return 0;
}
