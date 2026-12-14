#include<iostream>
#include<string>
using namespace std;

int isPalindrome(const string w) {
	char r_w[101] = {};
	for (int i = 0; i < w.length(); i++)
		r_w[i] = w[w.length() - i - 1];
	r_w[w.length()] = '\0';

	for (int i = 0; i < w.length(); i++) 
		if (w[i] != r_w[i])
			return 0;

	return 1;
}

int main(void) {
	string word;

	cin >> word;

	if (isPalindrome(word))
		cout << 1;
	else
		cout << 0;

	return 0;
}