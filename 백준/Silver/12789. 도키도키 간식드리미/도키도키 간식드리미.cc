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
        
        int curr = line.front();
        line.pop();

        if(curr == pre + 1)     pre++;
        else                    onebyone.push(curr);

        while(!onebyone.empty() && onebyone.top() == pre + 1) {
            pre++;
            onebyone.pop();
        }

    }

    if(onebyone.empty())    cout << "Nice";
    else                    cout << "Sad";

    return 0;
}