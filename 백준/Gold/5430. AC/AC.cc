#include <iostream>
#include <vector>
#include <cstdint>

using namespace std;

int main(void) {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    
    while(T-- > 0) {
        string p, x;
        int n;
        cin >> p >> n >> x;
        
        vector<uint8_t> arr;
        
        bool isNum = false;
        int currChar = 0;
        int currNum = 0;
        int startIndex = 0;

        for(char c : x) {
            currChar = c - '0';

            if(currChar >= 0 && currChar <= 9) {
                currNum = currNum * 10 + currChar;
                isNum = true;
            }
            else {
                if(isNum) {
                    arr.push_back(currNum);
                    currNum = 0;
                    isNum = false;
                }
            }
        }

        bool r = false;
        bool err = false;

        for(char c : p) {
            if(c == 'R')    r = r ? false : true;
            else {
                if(arr.empty()) {
                    cout << "error\n";
                    err = true;
                    break;
                }

                if(r) {
                    arr.pop_back();
                }
                else {
                    startIndex++;
                }
            }
        }

        if(err) continue;

        if(startIndex > arr.size()) cout << "error\n";
        else {
            string rs = "[";

            if(r) {
                for(int i = arr.size() - 1; i >= startIndex; i--){
                    rs += to_string(arr[i]);
                    rs += ',';
                }
            }
            else {
                for(int i = startIndex; i < arr.size(); i++) {
                    rs += to_string(arr[i]);
                    rs += ',';
                }
            }

            if(rs.size() > 2) rs.pop_back();
            rs.push_back(']');
            cout << rs << "\n";
        }

    }

    return 0;
}