#include <iostream>
#include <iomanip>
using namespace std;

int main(void){
    
    int T;
    cin >> T;
    for(int test = 0; test < T; test++){
        int H, W, N;
        cin >> H >> W >> N;

        if (H == 1)
            cout << 1;
        else if (N % H == 0)
            cout << H;
        else
            cout << N % H;

        if(N % H == 0)
            cout << setfill('0') << setw(2) << N / H << endl;
        else
            cout << setfill('0') << setw(2) << N / H + 1 << endl;
    }
    
    return 0;
}