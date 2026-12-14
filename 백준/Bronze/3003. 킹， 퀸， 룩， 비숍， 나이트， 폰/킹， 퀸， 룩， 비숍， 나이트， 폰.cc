#include<iostream>

using namespace std;

/*
킹 - 1
퀸 - 1
룩 - 2
비숍 - 2
나이트 - 2
폰 - 8
*/

int main(void) {
    int chess[6] = { 0, }, answer[6] = { 1,1,2,2,2,8 };
    
    for (int i = 0; i < 6; i++)
        cin >> chess[i];

    for (int i = 0; i < 6; i++) {
        if (chess[i] == answer[i])
            cout << 0 << " ";
        else if (chess[i] > answer[i])
            cout << -(chess[i] - answer[i]) << " ";
        else
            cout << answer[i] - chess[i] << " ";
    }

    return 0;
}