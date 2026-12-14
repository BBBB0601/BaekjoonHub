#include<iostream>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int x = 0.0, y = 0.0;
	while (1) {
		cin >> x >> y;
		if (x == 0 && y == 0)
			break;

		if (x < y) {
			if (y % x == 0)
				cout << "factor"<<'\n';
			else
				cout << "neither"<<'\n';
		}
		else {
			if (x % y == 0)
				cout << "multiple" << '\n';
			else
				cout << "neither" << '\n';
		}
	}

	return 0;
}