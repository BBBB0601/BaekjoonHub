/*
숭고한 알고리즘 캠프 퀴즈 타임에서 OX표의 점수는 다음과 같이 계산된다.

    - OX표에 N개의 문제들이 있을 때, 1번 문제, 2번 문제, ..., N번 문제 순으로 채점된다.

    - 문제는 뒤로 갈수록 어려워지기 때문에, i 번 문제의 기본 점수는 i 점이다.
    -- 문제를 맞히면 그 문제의 기본 점수(즉 i 번 문제의 경우 i 점)를 획득하며, 틀리면 얻지 못한다.

    - 기본 점수와 별개로, '보너스 점수'라는 값이 존재한다. 이는 처음에는 0점이다.
    -- 문제를 맞히면 그 때의 '보너스 점수'를 획득하고, '보너스 점수'의 값이 1점 증가한다.
    -- 문제를 틀리면 '보너스 점수'를 얻지 못하고, '보너스 점수'의 값이 0점으로 초기화된다.
*/

#include <iostream>
#include <vector>

using namespace std;

int main(void) {

    int N;
    cin >> N;

    string S;
    cin >> S;

    int bonus = 0, score = 0;

    for(int i = 1; i <= N; i++) {

        if(S[i - 1] == 'O') {
            score += bonus + i;
            bonus++;
        }
        else bonus = 0;
    }

    cout << score;

    return 0;
}