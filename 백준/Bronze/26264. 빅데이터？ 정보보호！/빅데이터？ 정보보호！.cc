#include <iostream>
#include <string>

using namespace std;

int main(void){
    
    int n;
    cin >> n;
    cin.ignore();

    string arr;
    getline(cin, arr);

    int s = 0, b = 0, i = 0;
    while (!arr.empty() && i < n) {
        if (arr.front() == 's') {   //security = 8
            arr.erase(0, 8);    s++;
        }
        else {                      //bigdata = 7
            arr.erase(0, 7);    b++;
        }
        i++;
    }

    if (s == b)
        cout << "bigdata? security!";
    else if (s > b)
        cout << "security!";
    else
        cout << "bigdata?";
    
    return 0;
}