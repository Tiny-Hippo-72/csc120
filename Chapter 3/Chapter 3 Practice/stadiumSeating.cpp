/*
Class A tickets = $15
Class B tickets = $12
Class C tickets = $9

Write a program that asks how many tickets of each type were sold, and returns
the total money made. Format dollar amount in fp notation, with two decimal places.

*/

#include <iostream>
#include <iomanip>
using namespace std;


int main()
{
    double classA_p = 15.00, classA_sold,
    classB_p = 12.00, classB_sold,
    classC_p = 9.00, classC_sold,
    total;

    cout << "How many class A tickets were sold? ";
    cin >> classA_sold;
    cout << "How many class B tickets were sold? ";
    cin >> classB_sold;
    cout << "How many class C tickets were sold? ";
    cin >> classC_sold;

    total = classA_p*classA_sold + classB_p*classB_sold + classC_p*classC_sold; 

    cout << "The stadium made $" << setprecision(2) << fixed << total << ","<< endl;

    return 0;
}