#include <iostream>
#include <string>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string input;
    string ans;

    while (getline(cin, input) && input[0] != '.') {

        for (int i = 0; i < input.length(); i++) {
           
            if (input[i] == '(' || input[i] == '[')
                ans.push_back(input[i]);
            else if (input[i] == ')') {
                if (ans.empty())
                    ans.push_back(input[i]);
                else if (ans[ans.length() - 1] == '(')
                    ans.pop_back();
                else
                    ans.push_back(input[i]);
            }
            else if (input[i] == ']') {
                if (ans.empty())
                    ans.push_back(input[i]);
                else if (ans[ans.length() - 1] == '[')
                    ans.pop_back();
                else
                    ans.push_back(input[i]);
            }

        }

        if (ans.empty())
            cout << "yes\n";
        else
            cout << "no\n";

        ans.clear();    input.clear();
    }
    
    return 0;
}