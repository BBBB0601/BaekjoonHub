#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n = 0;
    cin >> n;
    
    if(!n){
        cout << 0;
        return 0;   
    }

    int sum = 0;
    vector<int> arr(31, 0);
    for (int i = 0, tmp = 0; i < n; i++) {
        cin >> tmp;
        sum += tmp;
        arr[tmp]++;
    }

    int intercept = (int)floor((n * 0.15) + 0.5);

    int i = 0, j = 1;
    while (i < intercept) {
        if (arr[j] != 0) {
            arr[j]--;
            sum -= j;
            i++;
        }
        else
            j++;
    }   j = 30;     i = 0;
    while (i < intercept) {
        if (arr[j] != 0) {
            arr[j]--;
            sum -= j;
            i++;
        }
        else
            j--;
    }
    
    cout << (int)floor((double)sum / (n - 2 * intercept) + 0.5);
    
    return 0;
}