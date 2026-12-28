#include <iostream>
#include <vector>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int t;
    cin >> t;
    
    // 0 ~ 6까지 미리 준비
    vector<long long int> wave(7);
    wave[0] = 1;
    wave[1] = 1;
    wave[2] = 1;
    wave[3] = 2;
    wave[4] = 2;
    wave[5] = 3;
    wave[6] = 4;

    while(t-- > 0) {

        int n;
        cin >> n;

        int start = wave.size();
        for(int i = start; i < n; i++) {
            long long int tmp = wave[i - 1] + wave[i - 5];
            wave.push_back(tmp);
        }

        cout << wave[n - 1] << "\n";
    }

    return 0;
}