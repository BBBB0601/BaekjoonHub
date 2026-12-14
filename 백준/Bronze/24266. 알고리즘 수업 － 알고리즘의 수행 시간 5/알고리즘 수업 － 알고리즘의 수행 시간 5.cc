#include<iostream>
#include<iomanip>

using namespace std;

int main(void){
    int n = 0;
    cin >> n;

    unsigned long long result = 0;

    result = static_cast<unsigned long long>(n) * n * n;

    cout << fixed << setprecision(0) << result << endl;
    cout << 3 << endl;
    
    return 0;
}