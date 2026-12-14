#include<iostream>
#include<cstring>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int N = 0;
	cin >> N;

	char g_word[101][101] = {};

	for (int i = 0; i < N; i++)
		cin >> g_word[i];

	int count = 0;  bool isGWord = false;
	for (int i = 0; i < N; i++) {
		if (strlen(g_word[i]) == 1) {
			count++;
			continue;
		}
		int alphabet[26] = { 0, }, pre_word = 0;
		pre_word = g_word[i][0];
		alphabet[g_word[i][0] - 97]++;
		for (int j = 1; j < strlen(g_word[i]); j++) {
			if (alphabet[g_word[i][j] - 97] == 0 || g_word[i][j] == pre_word) {
				pre_word = g_word[i][j];
				alphabet[g_word[i][j] - 97]++;
				isGWord = true;
			}
			else if(alphabet[g_word[i][j] - 97] != 0 && g_word[i][j] != pre_word) {
				isGWord = false;
				break;
			}
		}
		if (isGWord)
			count++;
	}

	cout << count;

	return 0;
}