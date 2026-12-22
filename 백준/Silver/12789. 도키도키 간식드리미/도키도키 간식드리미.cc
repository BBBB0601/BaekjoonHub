#include <iostream>
#include <stack>
#include <queue>

using namespace std;

int main(void) {

    int n;
    cin >> n;

    queue<int> line;   stack<int> onebyone;
    int tmp;
    for(int i = 0; i < n; i++) {
        cin >> tmp;
        line.push(tmp);
    }

    int pre = 0;
    while(!line.empty()) {
        
        if(line.front() == pre + 1) {
            pre++;
            line.pop();
        } else {

            while(!onebyone.empty()) {

                if(onebyone.top() == pre + 1) {
                    pre++;
                    onebyone.pop();
                } else break;

            }

            onebyone.push(line.front());    line.pop();
        }

    }

    while(!onebyone.empty()) {
        if(onebyone.top() == pre + 1) {
            pre++;
            onebyone.pop();
        } else break;
    }

    if(onebyone.empty())    cout << "Nice";
    else                    cout << "Sad";

    return 0;
}