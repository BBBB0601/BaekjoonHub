#include <iostream>
#include <map>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int N, M;  cin >> N >> M;

    int order = 1;  string str;
    map<int, string> pkName;
    map<string, int> pkOrder;
    while(N-- > 0) {
        cin >> str;
        pkName[order] = str;
        pkOrder[str] = order;
        order++;
    }

    while(M-- > 0) {
        cin >> str;

        if(str.front() - '0' <= 9) {
            int index = 0;
            for(const char &x : str)    index = index * 10 + x - '0';
            cout << pkName[index] << '\n';
        }
        else {
            cout << pkOrder[str] << '\n';
        }
    }

    return 0;
}