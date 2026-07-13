/* Program File Name: Chapter 5 Patterns Program
Programmer: Autayshia Jones-Meekins
Date: 12/07/2026
Requirements:
Write a program that uses a loop to display Pattern A below, followed by another loop
that displays Pattern B. Note – Pattern A will appear first in the output, followed
by Pattern B.
*/

#include <iostream>
using namespace std;

int main()
{
	// Pattern A
	for (int row = 1; row <= 10; row++)
	{
		for (int col = 1; col <= row; col++)
			cout << "+";

		cout << endl;
	}

	cout << endl;

	// Pattern B
	for (int row = 10; row >= 1; row--)
	{
		for (int col = 1; col <= row; col++)
			cout << "+";

		cout << endl;
	}

	return 0;
}
