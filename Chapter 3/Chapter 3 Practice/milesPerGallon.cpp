/*
    Write a program that calculates a cars gas mileage.
    get  # gallons the car can hold
    get # miles driven on a full tank
    display # miles per gallon

*/

#include <iostream>
using namespace std;

int main()
{
    double tank_cap, miles;

    cout << "How many gallons can your car hold?" << endl;
    cin >> tank_cap;
    cout << "How many miles can you drive on a full tank?" << endl;
    cin >> miles;

    cout << "Your car gets " << miles/tank_cap << " miles per gallon." <<endl;

    return 0;
}
