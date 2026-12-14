#include<iostream>
#include<algorithm>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int px[3] = { 0, }, py[3] = { 0, };
	cin >> px[0] >> py[0];
	cin >> px[1] >> py[1];
	cin >> px[2] >> py[2];

	sort(px, px + 3);
	sort(py, py + 3);

	int oddx = 0, oddy = 0;
	if (px[0] == px[1])
		oddx = px[2];
	else
		oddx = px[0];

	if (py[0] == py[1])
		oddy = py[2];
	else
		oddy = py[0];

	cout << oddx << ' ' << oddy;

	return 0;
}