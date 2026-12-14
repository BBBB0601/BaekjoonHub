#include <iostream>
#include <vector>
#include <string>

using namespace std;


int main(void){
    
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);

        int n;
        cin >> n;
   
        vector<vector<string>> arr(50);

        for (int i = 0; i < n; i++) {
            string word;
            cin >> word;

            int index = word.length() - 1;

            if (arr[index].empty())
                arr[index].push_back(word);
            else {
                int windex = arr[index].size() - 1;
                for (int k = 0; k <= windex; k++) {
                    if (arr[index][k].compare(word) == 0)
                        break;
                    else if (arr[index][k].compare(word) > 0) {
                        arr[index].emplace(arr[index].begin() + k, word);
                        break;
                    }
                    else if (k == windex) {
                        arr[index].push_back(word);
                        break;
                    }
                }
            }
        }

        for (int i = 0; i < 50; i++) {
            for (int j = 0; j < arr[i].size(); j++) {
                cout << arr[i][j] << "\n";
            }
        }

    
    return 0;
}