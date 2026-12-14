#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(void){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int it = 1;     // 증가치
    int loop = 0;
    vector <int> stack;
    string ans;

    // push, pop 연산 판단
    while(n-- > 0){
        int tmp = 0;
        cin >> tmp;

        // 만약 스택이 비었고, 증가치보다 크거나 같은 입력값이 들어왔을 때
        // 스택에 tmp 값 만큼의 값을 push 후 pop을 진행해야 함
        if(stack.empty() && it <= tmp){

            // 스택에 증가치++만큼 tmp == it가 될 때까지 push
            for(; it <= tmp; it++){

                stack.push_back(it);
                ans.push_back('+');
            
            }

            // 위의 반복문 탈출 == tmp와 it의 값이 같다는 것이므로, - 출력 후 pop
            ans.push_back('-');
            stack.pop_back();

        }       // 스택 뒤의 값이 입력 값보다 작다면
        else if(!stack.empty() && stack.back() < tmp){

            // 스택에 증가치++만큼 tmp == it가 될 때까지 push
            for(; it <= tmp; it++){

                stack.push_back(it);
                ans.push_back('+');
            
            }

            // 위의 반복문 탈출 == tmp와 it의 값이 같다는 것이므로, - 출력 후 pop
            ans.push_back('-');
            stack.pop_back();

        }       // 스택 뒤의 값이 입력 값과 같다면
        else if(!stack.empty() && stack.back() == tmp){
            ans.push_back('-');
            stack.pop_back();
        }
        else{   // 스택 뒤의 값이 입력 값보다 크다면

            bool isEqual = false;

            // 증가치가 tmp의 값보다 높으면서 pop 연산을 진행해도 값이 나오지 않는다면 NO 출력 후 종료
            while(!stack.empty()){
                
                if(stack.back() == tmp){
                    isEqual = true;
                    break;
                }
                else{
                    ans.push_back('-');
                    stack.pop_back();
                }
            }

            if(isEqual){
                ans.push_back('-');
                stack.pop_back();
            }
            else{
                cout << "NO\n";
                return 0;
            }

        }

    }

    while(!ans.empty()){
        cout << ans.front() << "\n";
        ans.erase(0, 1);
    }

    return 0;
}