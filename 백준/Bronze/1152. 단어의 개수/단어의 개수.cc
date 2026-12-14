#include <iostream>
#include <string>

using namespace std;

int main(void) {
    string str;
    getline(cin, str);

    if (str.empty()) {
        cout << 0;
        return 0;
    }

    int count = 0;
    bool inWord = false;

    for (char c : str) {
        if (c == ' ') {
            if (inWord) {
                inWord = false;
            }
        } else {
            if (!inWord) {
                count++;
                inWord = true;
            }
        }
    }

    cout << count;

    return 0;
}
