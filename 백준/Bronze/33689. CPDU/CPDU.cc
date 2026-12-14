#include <iostream>

using namespace std;

int main(void) {
    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    int N;    cin >> N;
    
    int rs = 0;
    string str;
    while(N-- > 0) {
    
        cin >> str;
        if(str[0] == 'C')    rs++;
    }
    
    cout << rs;
    
    return 0;
}