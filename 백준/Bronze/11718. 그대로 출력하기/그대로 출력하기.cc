#include<iostream>
#include<string>

using namespace std;

int main(void) {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    string str;

    while (1) {
        if (getline(cin, str))
            cout << str <<'\n';
        else if (cin.eof()) {
            break;
        }
        else
            break;
    }

    return 0;
}