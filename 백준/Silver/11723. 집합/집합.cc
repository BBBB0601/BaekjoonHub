#include <iostream>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int M;  cin >> M;

    bool S[20];     for(bool &x : S) x = false;

    int tmp;    string s;
    while(M-- > 0) {

        cin >> s;

        if(s == "add") {
            cin >> tmp;
            S[tmp - 1] = true;
        }
        else if(s == "all") {
            for(bool &x : S) x = true;
        }
        else if(s.front() == 'r') {
            cin >> tmp;
            S[tmp - 1] = false;
        }
        else if(s.front() == 'c') {
            cin >> tmp;
            if(S[tmp - 1])  cout << "1\n";
            else            cout << "0\n";
        }
        else if(s.front() == 't') {
            cin >> tmp;
            S[tmp - 1] = !S[tmp - 1];
        }
        else {
            for(bool &x : S) x = false;
        }
    }
    
    return 0;
}