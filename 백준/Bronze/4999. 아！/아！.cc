#include <iostream>
#include <string>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    string j;
    cin >> j;       // 재환
    j.pop_back();
    
    string d;
    cin >> d;       // 의사
    d.pop_back();

    if(j.size() < d.size())
        cout << "no";
    else
        cout << "go";

    return 0;
}