#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

void PrimeDivideBigNum(const string &P, const vector<bool> &prime) {

    for(int i = 2; i < prime.size() - 1; i++) {
        if(!prime[i])   continue;

        int rest = 0;

        for(int j = 0; j < P.length(); j++) 
            rest = (rest * 10 + P[j] - '0') % i;
        
        if(rest == 0) {   
            cout << "BAD " << i;
            return;
        }
    }

    cout << "GOOD";

}

int main(void) {

    string P;   cin >> P;
    int K;      cin >> K;

    vector<bool> prime(K + 1, true);
    prime[1] = false;

    for(int i = 2; i * i <= K; i++) {
        if(!prime[i])   continue;
        for(int j = 2; i * j <= K; j++) prime[i * j] = false;
    }

    if((P.back() - '0') % 2 == 0 && K > 2) {
            cout << "BAD 2";
            return 0;
    }

    PrimeDivideBigNum(P, prime);

    return 0;
}