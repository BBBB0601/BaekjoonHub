#include <iostream>
#include <string>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a = 0, b = 0, i = 1;
    string str;

    while (1) {
        cin >> a >> str >> b;

        if (str == "E")
            break;

        if (str == ">") {
            cout << "Case " << i++ << ": ";
            a > b ? cout << "true" << "\n" : cout << "false" << "\n";
        }
        else if (str == ">=") {
            cout << "Case " << i++ << ": ";
            a >= b ? cout << "true" << "\n" : cout << "false" << "\n";
        }
        else if (str == "<") {
            cout << "Case " << i++ << ": ";
            a < b ? cout << "true" << "\n" : cout << "false" << "\n";
        }
        else if (str == "<=") {
            cout << "Case " << i++ << ": ";
            a <= b ? cout << "true" << "\n" : cout << "false" << "\n";
        }
        else if (str == "==") {
            cout << "Case " << i++ << ": ";
            a == b ? cout << "true" << "\n" : cout << "false" << "\n";
        }
        else if (str == "!=") {
            cout << "Case " << i++ << ": ";
            a != b ? cout << "true" << "\n" : cout << "false" << "\n";
        }
    
    }
    
    return 0;
}