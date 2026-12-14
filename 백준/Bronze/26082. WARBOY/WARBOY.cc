#include <iostream>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    // 경쟁사 제품의 가격 A, 경쟁사 제품의 성능 B, WARBOY의 가격 C
    int A, B, C;
    cin >> A >> B >> C;
    
    int ppp = B / A;        // 가격 대비 성능 (Power Per Price?)

    cout << ppp * C * 3;
  
    return 0;
}