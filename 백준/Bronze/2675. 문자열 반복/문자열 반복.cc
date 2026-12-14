#include<iostream>
#include<cstring>

using namespace std;

int main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(0); //입출력 묶음 해제

    int T = 0;
    cin >> T;

    int R = 0;
    char S[21] = "";
    for (int i = 0; i < T; i++) {
        cin >> R >> S;
        for (int j = 0; j < strlen(S); j++)
            for (int k = 0; k < R; k++) 
                cout << S[j];

        cout << '\n';
    }

    return 0;
}