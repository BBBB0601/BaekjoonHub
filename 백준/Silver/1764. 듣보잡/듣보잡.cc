#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n, m;
    cin >> n >> m;

    map<string, int> list;

    string tmp;
    while(n-- > 0) {
        cin >> tmp;
        list[tmp]++;
    }

    while(m-- > 0) {
        cin >> tmp;
        list[tmp]++;
    }

    int count = 0;
    vector<string> name;
    for(const auto& [key, value] : list) {
        if(value >= 2) {
            count++;
            name.push_back(key);
        }
    }

    cout << count << "\n";
    for(const string& n : name) cout << n << "\n";

    return 0;
}