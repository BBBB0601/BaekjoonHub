#include <iostream>

using namespace std;

int main(void){
    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int T;
    cin >> T;

    string ox;
    for (int t = 0; t < T; t++) {
        cin >> ox;
    
        int point = 1, total = 0;
    
        while (!ox.empty()){

            if (ox.front() == 'O')
                total += point++;
            else
                point = 1;
        
            ox.erase(0, 1);
        }

        cout << total << "\n";

    }
    
    return 0;
}