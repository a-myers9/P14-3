// Palindromes.cpp - Anna Myers - 5 December 2026
// Description: palindrome tester using two pointers, no <cstring

#include <iostream>
#include <cctype>

using namespace std;

// Function prototype 
bool isPalindrome(char* ptr);

int main(void) {
	char str[81];

	//Obtain user input
	cout << "Enter a string (Enter to quit): ";
	cin.getline(str, 81);
	while (str[0] != '\0') {
		cout << "\"" << str << "\" is ";
		if (!isPalindrome(str))
			cout << "not ";
		cout << "a palindrome." << endl;

		cout << "Enter a string (Enter to quit): ";
		cin.getline(str, 81);
	}
	return 0;
}

// Compares letters only, ignoring case
// Skips everything else.
bool isPalindrome(char* ptr) {
	if (*ptr == '\0')
		return true;

	char* left = ptr;			// starts on first char
	char* right = ptr;
	while (*right != '\0')		// to null..
		right++;
	right--;					// then back to last char

	while (left < right) {
		while (left < right && !isalpha(*left))
			left++;
		while (left < right && !isalpha(*right))
			right--;
		if (left < right) {
			if (tolower(*left) != tolower(*right))
				return false;
			left++;
			right--;
		}
	}
	return true;
}


