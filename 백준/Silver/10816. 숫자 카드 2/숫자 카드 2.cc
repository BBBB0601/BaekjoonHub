#include <iostream>
#include <map>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int N;  cin >> N;

    map<int, int> card;
    int tmp[N] = { 0 , };
    for(int i = 0; i < N; i++)  cin >> tmp[i];

    for(int i = 0; i < N; i++)  card[tmp[i]]++;

    int M;  cin >> M;

    int findCard[M] = { 0, };
    for(int i = 0; i < M; i++)  cin >> findCard[i];

    for(int i = 0; i < M; i++) {
        if(card.find(findCard[i]) == card.end())    cout << 0 << ' ';
        else    cout << card.at(findCard[i]) << ' ';
    }

    return 0;
}