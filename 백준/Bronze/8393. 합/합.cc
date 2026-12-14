#include<iostream>

using namespace std;

int main(void){
    int n = 0;
    cin >>n;
    
    long long result = 0;
    for(int i = 1; i <= n; i++)
        result += i;
    
    cout << result << endl;
    
    return 0;
}