#include <iostream>
#include <vector>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    vector<int> maxScore = { 100, 100, 200, 200, 300, 300, 400, 400, 500 };
    vector<int> score(9);

    for(int i = 0; i < 9; i++)  cin >> score[i];

    bool isHacker = false;
    int total = 0;
    for(int i = 0; i < 9; i++) {
        if(score.at(i) > maxScore.at(i)) {
            isHacker = true;
            cout << "hacker";
            break;
        } else total += score.at(i);
    }

    if(isHacker)    return 0;

    if(total >= 100)    cout << "draw";
    else                cout << "none";

    return 0;
}