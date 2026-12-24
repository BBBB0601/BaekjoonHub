#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

struct Score {
    string name;
    int kor;
    int eng;
    int math;
};

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n;
    cin >> n;

    vector<Score> sc(n);

    for(Score &x : sc) {
        cin >> x.name;
        cin >> x.kor;
        cin >> x.eng;
        cin >> x.math;
    }

    sort(sc.begin(), sc.end(), [](const Score &a, const Score &b) {
        if(a.kor != b.kor)      return a.kor > b.kor;
        if(a.eng != b.eng)      return a.eng < b.eng;
        if(a.math != b.math)    return a.math > b.math;
        return a.name < b.name;
    });

    for(const Score& x : sc)    cout << x.name << "\n";

    return 0;
}