#include <iostream>

using namespace std;

int main(void) {
    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    int n, cnt = 1, tmp;
    while(cin >> n) {
        if(n == 0)    break;
        for(int i = 0; i < n; i++)    cin >> tmp;
        
        cout << "Case " << cnt << ": Sorting... done!\n";
        cnt++;
    }
    
    return 0;
}