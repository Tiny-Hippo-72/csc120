/*4. Restaurant Bill
   Write a program that computes the tax and tip on a 
   restaurant bill for a patron with a $88.67 meal charge.
   The tax should be 6.75 percent of the meal cost. The tip should be 20
   percent of the total after adding the tax. 
 Display the meal cost, tax amount, tip amount, and total bill on the screen.*/

#include <iostream>
#include <iomanip>

using namespace std;

 int main() {

    double taxRate = .0675, tipRate = .2, subtotal = 88.67,     //given info
    tax = taxRate*subtotal, subtotal_w_tax = subtotal + tax,    //tax 
    tip = tipRate*subtotal_w_tax, total = subtotal + tax + tip; //tip and total  

    cout << fixed << setprecision(2) 
         << "The subtotal is " << subtotal << ".\n"
         << "The tax is " << tax << ".\n"
         << "The tip is " << tip << ".\n"
         << "The total bill is " << total << ".\n"
         << "Press Enter to exit the program...";

    cin.get();
    return 0;

 }