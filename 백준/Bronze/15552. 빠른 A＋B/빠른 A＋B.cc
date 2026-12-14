#include<iostream>

using namespace std;

int main(void){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    int T = 0;
    cin>>T;
    
    int a = 0, b = 0;
    for(int i = 0; i < T; i++){
        cin >> a >> b;
        cout << a+b << '\n';
    }
    
    return 0;
}