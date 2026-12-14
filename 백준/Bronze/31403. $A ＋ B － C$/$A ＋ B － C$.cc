#include <iostream>
#include <string>
using namespace std;

int main(void){

    string a, b, c;
    getline(cin, a);
    getline(cin, b);
    getline(cin, c);

    cout << stoi(a) + stoi(b) - stoi(c) << endl;
    cout << stoi(a + b) - stoi(c);
    
    return 0;
}