#include <iostream>

using namespace std;

int main(void){
    // 입력부
    int N;
    cin >> N;

    int size[6];
    for (int i = 0; i < 6; i++)
        cin >> size[i];

    // 티셔츠 = T, 펜 = P
    int T, P;
    cin >> T >> P;

    // 계산
    int Tset = 0;
    for (int i = 0; i < 6; i++)
        Tset += size[i] / T + (size[i] % T > 0 ? 1 : 0);
        
    // 출력부
    
    // 첫번째 줄 출력
    cout << Tset << endl;

    // 두번째 줄 출력
    cout << N / P << " " << N % P;
    
    return 0;
}