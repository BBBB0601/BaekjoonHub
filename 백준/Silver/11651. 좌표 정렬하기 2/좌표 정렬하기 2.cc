// 2차원 평면 위의 점 N개가 주어진다.
// 좌표를 y좌표가 증가하는 순으로, 
// y좌표가 같으면 x좌표가 증가하는 순서로 정렬한 다음 출력하는 프로그램을 작성하시오.

#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>

using namespace std;

int compare(const void* a, const void* b) {
    const pair<int, int> *p1 = (const pair<int, int> *)a;
    const pair<int, int> *p2 = (const pair<int, int> *)b;

    if(p1->second != p2->second) return p1->second > p2->second;

    return p1->first > p2->first;
}   

int main(void){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    size_t N, count = 0;
    cin >> N;

    vector<pair<int, int>> arr;

    while(N-- > 0) {
        int i, j;

        cin >> i >> j;

        arr.emplace_back(i, j);
    }

    qsort(arr.data(), arr.size(), sizeof(pair<int, int>), compare);

    for(auto p : arr){
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}