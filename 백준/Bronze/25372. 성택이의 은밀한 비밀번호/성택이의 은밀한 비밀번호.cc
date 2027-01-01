#include <iostream>

using namespace std;

int main(void) {
    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    int n;
    cin >> n;
    
    while(n-- > 0) {
        
        string s;
        cin >> s;
        
        if(s.length() < 6 || s.length() > 9)    cout << "no\n";
        else                                    cout << "yes\n";
        
    }
    
    return 0;
}