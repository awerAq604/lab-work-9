#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;

    cout << "Enter a line: ";
    getline(cin, line);

    for (char& symbol : line) {
        if (symbol == ' ') {
            symbol = '.';
        }
    }

    cout << "Result: " << line << '\n';
    return 0;
}
