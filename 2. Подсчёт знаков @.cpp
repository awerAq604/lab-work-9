#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    int count = 0;

    cout << "Enter a line: ";
    getline(cin, line);

    for (char symbol : line) {
        if (symbol == '@') {
            count++;
        }
    }

    cout << "Number of @ symbols: " << count << '\n';
    return 0;
}
