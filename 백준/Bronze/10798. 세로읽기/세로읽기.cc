#include<iostream>

using namespace std;

int main(void) {
	char word[5][16] = { "", };

	for (int i = 0; i < 5; i++)
		cin >> word[i];

	for (int j = 0; j < 15; j++) {
		for (int i = 0; i < 5; i++) {
			if (word[i][j] != '\0' && word[i][j] >= 48 && word[i][j] <= 122)
				cout << word[i][j];
		}
	}

	return 0;
}