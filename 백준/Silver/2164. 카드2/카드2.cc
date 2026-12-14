#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main(void){

    int n;
    cin >> n;

    vector<int> arr(500000, 0);

    arr[0] = 1;     arr[1] = 2;
    
    int limit = 2;
    for(int index = 2; index < n; index++){
        if(index + 1 < (int)pow(2, limit)){
            arr[index] = (index + 1 - (int)pow(2, limit - 1)) * 2;
        }
        else{
            arr[index] = (int)pow(2, limit);
            limit++;
        }
    }

    cout << arr[n - 1];

    return 0;
}