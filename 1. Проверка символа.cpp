#include <iostream>
using namespace std;

int main() {
    char symbol;

    cout << "Enter a symbol: ";
    if (!cin.get(symbol)) {
        return 1;
    }

    if (symbol == '@') {
        cout << "The symbol is @\n";
    } else {
        cout << "The symbol is not @\n";
    }

    return 0;
}
