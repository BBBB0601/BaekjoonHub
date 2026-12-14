#include <iostream>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    int n = -1, m = -1;
    
    while(true) {
    
        cin >> n >> m;
        
        if(n == 0 && m == 0)    break;
        
        if(n > m)    cout << "Yes\n";
        else         cout << "No\n";
        
    }
    
    return 0;
}