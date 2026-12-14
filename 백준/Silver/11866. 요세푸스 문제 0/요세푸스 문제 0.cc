#include <iostream>
#include <vector>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, K;
    cin >> N >> K;

    vector<int> circle(N, 1);
    vector<int> answer;

    int it = 0;
    for (int i = 0, count = 0; i < N; i++, count = 0) {
        while (count != K) {
            it %= N;
            if (circle[it])
                count++;
            it++;
        }   it--;
    
        answer.push_back(it + 1);
        circle[it] = 0;
    }

    cout << '<';
    for (int i = 0; i < N; i++) {
        cout << answer[i];
        if (i != N - 1)
            cout << ", ";
    }
    cout << ">";
    
    return 0;
}