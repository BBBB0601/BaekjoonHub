#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    cin.ignore();

    for (int i = 0; i < t; i++) {
        string ps;
        cin >> ps;

        vector<char> vps;

        while (!ps.empty()) {
            
            if (ps.at(0) == '(') {
                vps.push_back('(');
                ps.erase(0, 1);
            }
            else if (ps.at(0) == ')') {

                if (vps.empty()) {
                    vps.push_back(')');
                    ps.erase(0, 1);
                }
                else if (vps.at(0) == '(') {
                    vps.pop_back();
                    ps.erase(0, 1);
                }
                else {
                    vps.push_back(')');
                    ps.erase(0, 1);
                }

            }
            
        }

        if (vps.empty())
            cout << "YES\n";
        else
            cout << "NO\n";

    }
    
    return 0;
}