//reverse of recursion without j variable
#include <iostream>
using namespace std;

void reverse(string &str, int i) {
    cout << "call received for " << str << endl;

    // Base case
    if (i >= str.length()/2) {
        return;
    }

    // Swap the characters at the current index and its corresponding index
    swap(str[i], str[str.length() - 1 - i]);

    // Recursive call
    reverse(str, i + 1);
}

int main() {
    string name = "abcde";
    cout << endl;
    reverse(name, 0);
    cout << endl;
    cout << name << endl;

    return 0;
}