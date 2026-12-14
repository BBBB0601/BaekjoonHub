#include <iostream>

using namespace std;

int main(void) {
    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    int n, s;
    
    while(cin >> n >> s)    cout << s / (n + 1) << "\n";
    
    return 0;
}