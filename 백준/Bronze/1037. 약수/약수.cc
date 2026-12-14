#include <iostream>
#include <algorithm>
#include <vector>
#include <cstdint>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    int N;
    cin >> N;

    vector<int32_t> divisors(N, 0);

    for(int i = 0; i < N; i++)
        cin >> divisors[i];

    sort(divisors.begin(), divisors.end());

    if(N == 1)
        cout << divisors.front() * divisors.front();
    else
        cout << divisors.front() * divisors.back();

    return 0;
}