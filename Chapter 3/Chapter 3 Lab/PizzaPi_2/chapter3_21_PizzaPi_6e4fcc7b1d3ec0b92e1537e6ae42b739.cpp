/*21.  How Many Pizzas? 
Modify the program you wrote in Programming Challenge 20
(Pizza Pi) so that it reports the number of pizzas you need to buy for a 
party if each person attending is expected to eat an average of four slices. 
The program should ask the user for the number of people who will be at the 
party and for the diameter of the pizzas to be ordered. It should then 
calculate and display the number of pizzas to purchase.
*/
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
//
	double	const  pi = 3.14159; //literal , named constant for pi
	float getDiameterOfPizza = 24,
			eachSliceArea = 14.125,
			getAreaOfPizza = 0,
			numberOfSlices = 0,
			radius,
			slicePerPerson=4,
			getNumberOfPeeps,
			numberOfPizzasToPurchase;
	cout << "\nPlease enter the diameter of the pizza in \" [24]: ";
	cin >> getDiameterOfPizza; //k --> char k and \0 is in the stream

	cout << "\nHow many peeps are coming? ";
	cin >> getNumberOfPeeps; //k --> char k and \0 is in the stream


	radius = getDiameterOfPizza/2;
	//Area = π*r^2
	getAreaOfPizza = pi * pow(radius, 2) ;
	numberOfSlices = getAreaOfPizza / eachSliceArea; 
	numberOfPizzasToPurchase = .25* numberOfSlices/(getNumberOfPeeps);

	cout << fixed << setprecision(1)
		<< "\nThe number of slices you get with diameter " << getDiameterOfPizza
		<< " is " << numberOfSlices
		<< "\nTotal slices to be consumed is " << slicePerPerson * getNumberOfPeeps
		<< "\nThe number of pizzas to purchase is " <<  setprecision(0) << ceil(numberOfPizzasToPurchase);
	cout << "\n\nPress Enter to exit: ";
	cin.ignore(5, '\n'); 
	cin.get();
	return 0;
}