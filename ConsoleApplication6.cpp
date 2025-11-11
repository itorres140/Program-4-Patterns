// Programmer: Isaac Torres
// Write a program that uses a loop to display pattern A below, followed by another loop that displays pattern B
// Pattern A: +, ++, +++, ++++, +++++... until 10 plus signs
// Pattern B: +++++, ++++, +++, ++, +... until 1

#include <iostream>
#include <string>
using namespace std;

int main()
{

	// Array holding the number of plus signs for each line in respective patterns
	const int LINES_A = 10;
	const int LINES_B = 10;

	// Output header for pattern A
	cout << "Pattern A:" << endl;

	// Setting arrays
	string patternA[LINES_A];
	string patternB[LINES_B];

	// Setting loop to output pattern A
	// Adds 1 to i until i is equal to LINES_A, which is 10
	for (int i = 0; i < LINES_A; i++)
	{
	
		// Stores index i as a string of plus signs of length i + 1
		// i + 1 needed because index begins at 0, and pattern starts with 1 plus sign
		patternA[i] = string(i + 1, '+');

		// Outputs line of pattern A each time the loop runs
		cout << patternA[i] << endl;
	}

	// Adds a blank line between the patterns
	cout << endl;

	// Output header for pattern B
	cout << "Pattern B:" << endl;

	// Setting loop to output pattern B
	// Adds 1 to j until j is equal to LINES_B, which is 10
	for (int j = 0; j < LINES_B; j++)
	{
		// Stores index j as a string of plus signs of length LINES_B - j
		// Since j starts at 0, lines_B - j starts at 10 and decreases by 1 each time the loop runs
		patternB[j] = string(LINES_B - j, '+');
		
		// Outputs line of pattern B each time the loop runs
		cout << patternB[j] << endl;
	}
	return 0;
}