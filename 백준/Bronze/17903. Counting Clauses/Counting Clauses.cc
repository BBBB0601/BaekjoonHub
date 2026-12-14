#include <iostream>

using namespace std;

int main(void) {
    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int m, n;    cin >> m >> n;
    
    if(m >= 8)  cout << "satisfactory";
    else  cout << "unsatisfactory";

    return 0;
}