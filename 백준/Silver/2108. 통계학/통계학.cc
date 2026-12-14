#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
#include <map>
#include <cmath>

using namespace std;

int main(void) {

    int N;  cin >> N;
    int tmp;
    double am = 0;

    // 숫자, 빈도수
    map<int, int> num;

    for(int i = 0; i < N; i++) {
        cin >> tmp; num[tmp]++; am += tmp;
    }

    int rs1 = round(am / N);

    int rs2;    int index = N / 2 + 1;
    for(auto &x : num) {
        index -= x.second;
        if(index <= 0) {
            rs2 = x.first;
            break;
        }
    }
    
    int rs3;    vector<pair<int, int>> freq;    // 빈도수 기록용
    for(auto &x : num) freq.emplace_back(x);
    sort(freq.begin(), freq.end(), [](const auto &a, const auto &b) {
        return a.second > b.second;
    });

    if(freq[0].second == freq[1].second)    rs3 = freq[1].first;
    else                                    rs3 = freq[0].first;
    
    int rs4 = abs(num.rbegin()->first - num.begin()->first);

    cout << rs1 << '\n';
    cout << rs2 << '\n';
    cout << rs3 << '\n';
    cout << rs4 << '\n';

    return 0;
}