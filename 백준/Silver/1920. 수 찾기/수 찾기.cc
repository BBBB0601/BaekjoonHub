#include <iostream>
#include <vector>
#include <random>

using namespace std;

#define SWAP(x, y, t) ( (t) = (x), (x) = (y), (y) = (t) )

int partition(vector<int>& list, int left, int right){
    
    int pivot, tmp;
    int low, high;

    // 랜덤 함수
    random_device rd;
    mt19937 gen(rd());  // 랜덤 함수 초기화
    uniform_int_distribution<int> dis(left, right); // left ~ right 사이의 값 중 하나를 잡음
    int pivotindex = dis(gen);  // 피벗 위치를 랜덤으로 잡음

    low = left;
    high = right + 1;
    pivot = list[pivotindex];   // 피벗 위치를 랜덤하게 잡은 후
    SWAP(list[left], list[pivotindex], tmp);    // 피벗을 맨 앞으로 당김

    do {
        do
            low++;
        while (list[low] < pivot && low < list.size());
        do 
            high--;
        while (list[high] > pivot && high >= 0);
        if(low < high)  SWAP(list[low], list[high], tmp);
    } while (low < high);

    SWAP(list[left], list[high], tmp);
    return high;
}

void quick_sort(vector<int>& list, int left, int right){
    if(left < right){
        int q = partition(list, left, right);
        quick_sort(list, left, q - 1);
        quick_sort(list, q + 1, right);
    }
}

int main(void){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> input;

    // 입력 값 삽입
    while(n-- > 0){
        int tmp;
        cin >> tmp;
        input.push_back(tmp);
    }

    // 입력 값 정렬
    quick_sort(input, 0, input.size() - 1);

    // // 정렬된 값 출력 [임시]
    // cout << "\n\n" << "정렬된 input 배열\n";
    // for(int x : input)
    //     cout << x << " ";
    // cout << "\n\n\n";

    int m;
    cin >> m;

    int min = input.front(), max = input.back();
    // 입력 값 존재 여부 판단
    while(m-- > 0){
        int tmp;
        cin >> tmp;

        if(tmp < min || tmp > max)      // 입력값이 범위 밗의 값일 때 0 출력
            cout << 0 << "\n";
        else if(tmp == min || tmp == max)   // 입력값이 끝단값과 동일할 때 1 출력
            cout << 1 << "\n";
        else if(min == max){    // 최소, 최대가 같다면 배열의 길이가 1 이므로
            if(tmp != min)      // 최소값(=최대값)과 같은지 판단 후 1 또는 0 출력
                cout << 0 << "\n";
            else
                cout << 1 << "\n";
        }
        else{   // 범위 내에서 값의 존재 여부를 판단해야 할 때
            
            // 이진 탐색?

            int low = 0;
            int high = input.size() - 1;
            int mid;

            bool isFind = false;

            // 이진 탐색
            while(low <= high){
                
                mid = (low + high) / 2;

                if(tmp == input[mid]){
                    cout << 1 << "\n";
                    isFind = true;
                    break;
                }
                else if (tmp < input[mid]){
                   high = mid - 1; 
                }
                else if(tmp > input[mid]){
                    low = mid + 1;
                }

            }

            if(!isFind)
                cout << 0 << "\n";
        }

    }

    return 0;
}