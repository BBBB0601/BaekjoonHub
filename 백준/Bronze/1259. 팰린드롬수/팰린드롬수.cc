#include <iostream>
#include <string>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string p;
    while (cin >> p && p.compare("0") != 0) {
        int it = (p.length() % 2 == 0) ? p.length() / 2 : p.length() / 2 + 1;
        bool noFlag = false;

        for (int i = 0; i < it; i++) {
            if (p.front() != p.back()) {
                noFlag = true;
                break;
            }
            if (p.length() == 1)
                break;
            p.erase(p.begin());
            p.pop_back();
        }

        if (noFlag)
            cout << "no" << "\n";
        else
            cout << "yes" << "\n";
    }
    
    return 0;
}