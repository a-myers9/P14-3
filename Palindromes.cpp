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
		cout << "a palindorme." << endl;

		cout << "Enter a string (Enter to quit): ";
		cin.getline(str, 81);
	}
	return 0;
}


