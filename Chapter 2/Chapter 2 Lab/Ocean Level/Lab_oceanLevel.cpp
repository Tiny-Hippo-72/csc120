/*Ocean Levels
Assuming the ocean’s level is currently rising at about 1.5 millimeters per year, write
a program that displays :
• The number of millimeters higher than the current level that the ocean’s level will be in 5 years
• The number of millimeters higher than the current level that the ocean’s level will be in 7 years
• The number of millimeters higher than the current level that the ocean’s level will be in 10 years
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
	string	message = "Ocean's prediction levels in 5, 7 and 10 years:",
		exitMessage = "Press Enter to exit...";
	double  risingRate = 1.5,
			fiveYears = risingRate*5,
			sevenYears = risingRate*7,
			tenYears	= risingRate*10;

	cout << message 
		 << endl
		 << "The ocean will be " << fiveYears << " millimeters higher in 5 years."
		 << "\n"
		 << "The ocean will be " << sevenYears << " millimeters higher in 7 years."
		 << "\n"
		 << "The ocean will be " << tenYears << " millimeters higher in 10 years."
		 << endl;

	cout << exitMessage;
	cin.get();
	return 0;
}