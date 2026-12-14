#include<iostream>
#include<string>
#include<cctype>
#include<algorithm>

using namespace std;

void checkAmountAlphabet(const string word, int* alphabet) {
	for (int i = 0; i < word.length(); i++)
		(alphabet[word[i] - 97])++;
}

bool compare(int i, int j) {
	return j < i;
}

int main(void) {
	int alphabet[26] = { 0, };

	string word;
	getline(cin, word);
	for (int i = 0; i < word.length(); i++)
		word[i] = tolower(word[i]);

	checkAmountAlphabet(word, alphabet);
	
	int checkAmount[26] = {0, };
	for (int i = 0; i < 26; i++)
		checkAmount[i] = alphabet[i];

	sort(checkAmount, checkAmount + 26, compare);

	int max = checkAmount[0], count = 0;
	if (checkAmount[0] == checkAmount[1])
		cout << "?";
	else {
		for (int i = 0; i < 26; i++) {
			if (max != alphabet[i])
				count++;
			else {
				cout << char(65 + count);
				break;
			}
		}
	}

	return 0;
}