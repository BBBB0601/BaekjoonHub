#include <iostream>
#include <vector>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int K;
    cin >> K;

    int t;
    vector<int> arr;
    for (int i = 0; i < K; i++) {
        cin >> t;
        if (t)
            arr.push_back(t);
        else
            arr.pop_back();
    }

    int sum = 0;
    for (auto num : arr) {
        sum += num;
    }

    cout << sum;
    
    return 0;
}