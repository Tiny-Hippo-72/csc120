/*
Land Calculation
One acre of land is equivalent to 43,560 square feet. 
Write a program that calculates the number of acres in a tract of land with 391,876 square feet
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
	string	message = "?",
			exitMessage = "Press Enter to exit...";
	double  acre = 43560,
			tractOfLand = 391876;
	cout << "There are " << tractOfLand/acre << " acres in the tract of land.\n" ;

	cout << exitMessage;
	cin.get();
	return 0;
}