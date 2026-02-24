/*
20.  Pizza Pi 
Joe’s Pizza Palace needs a program to calculate the number of slices a 
pizza of any size can be divided into. The program should perform the 
following steps : 
A)  Ask the user for the diameter of the pizza in inches.
B)  Calculate the number of slices that may be taken from a pizza of that size.
C)  Display a message telling the number of slices. 

To calculate the number of slices that may be taken from the pizza, you must know 
the following facts : 
•  Each slice should have an area of 14.125 inches.
•  To calculate the number of slices, simply divide the area of the pizza by 14.125.
•  The area of the pizza is calculated with this formula : 
Area =  π*r^2
NOTE : π is the Greek letter pi. 3.14159 can be used as its value.
The variable  r is the radius of the pizza. Divide the diameter by 2 to get the radius.
Make sure the output of the program displays the number of slices in fixed point 
notation, rounded to one decimal place of precision. Use a named constant for pi.
*/

#include <iostream>
#include <iomanip> //fixed point notation
#include <cmath> //math functions pow()

using namespace std;

int main() {
	double	const  pi = 3.14159; //literal , named constant for pi
	float getDiameterOfPizza = 24,
			eachSliceArea = 14.125,
			getAreaOfPizza = 0,
			numberOfSlices = 0,
			radius;
	cout << "\nPlease enter the diameter of the pizza in \" [24]: ";
	cin >> getDiameterOfPizza; //k --> char k and \0 is in the stream
	radius = getDiameterOfPizza/2;
	//Area = π*r^2
	getAreaOfPizza = pi * pow(radius, 2) ;
	numberOfSlices = getAreaOfPizza / eachSliceArea; 

	cout <<fixed << setprecision(1)
		<< "\nThe number of slices you get with diameter " << getDiameterOfPizza
		<< " is " << numberOfSlices;
	cout << "\n\nPress Enter to exit: ";
	cin.ignore(5, '\n');
	cin.get();
	return 0;
}