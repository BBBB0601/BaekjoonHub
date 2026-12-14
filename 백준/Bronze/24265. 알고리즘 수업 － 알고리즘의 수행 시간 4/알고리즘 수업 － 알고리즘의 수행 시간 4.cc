#include<iostream>

using namespace std;

int main(void){
    int n = 0;
    cin >> n;

    long long int time = 0;
    for (int i = 1; i <= n - 1; i++)
        for (int j = i + 1; j <= n; j++)
            time++;

    cout << time << endl << 2 << endl;
    
    return 0;
}