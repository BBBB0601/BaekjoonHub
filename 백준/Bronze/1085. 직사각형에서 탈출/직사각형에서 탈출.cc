#include<iostream>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int x = 0, y = 0, w = 0, h = 0;
	cin >> x >> y >> w >> h;

	int v_min = y, h_min = x;
	if (v_min > h - y)
		v_min = h - y;
	if (h_min > w - x)
		h_min = w - x;

	if (v_min > h_min)
		cout << h_min;
	else
		cout << v_min;

	return 0;
}