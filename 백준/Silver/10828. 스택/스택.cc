/*
push X: 정수 X를 스택에 넣는 연산이다.
pop: 스택에서 가장 위에 있는 정수를 빼고, 그 수를 출력한다. 만약 스택에 들어있는 정수가 없는 경우에는 -1을 출력한다.
size: 스택에 들어있는 정수의 개수를 출력한다.
empty: 스택이 비어있으면 1, 아니면 0을 출력한다.
top: 스택의 가장 위에 있는 정수를 출력한다. 만약 스택에 들어있는 정수가 없는 경우에는 -1을 출력한다.
*/

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main(void){

    size_t N;
    cin >> N;

    string s;
    int i;


    vector<int> v;

    while(N-- > 0) {
        cin >> s;

        if(s == "push") {
            cin >> i;
            v.push_back(i);
        }
        
        if(s == "pop") {
            if(v.empty())
                cout << -1 << endl;
            else {
                cout << v.back() << endl;
                v.pop_back();
            }
        }

        if(s == "size") cout << v.size() << endl;

        if(s == "empty") {
            if(v.empty())
                cout << 1 << endl;
            else
                cout << 0 << endl;
        }

        if(s == "top") {
            if(v.empty())
                cout << -1 << endl;
            else
                cout << v.back() << endl;
        }
    }

    return 0;
}