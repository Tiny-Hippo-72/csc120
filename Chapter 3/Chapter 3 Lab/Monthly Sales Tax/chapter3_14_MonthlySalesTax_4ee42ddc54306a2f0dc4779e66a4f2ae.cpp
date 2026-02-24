/*
14.  Monthly Sales Tax 
A retail company must file a monthly sales tax report listing the sales 
for the month and the amount of sales tax collected. Write a program that 
asks for the month, the year, and the total amount collected at the cash 
register (that is, sales plus sales tax).Assume the state sales tax is 4 
percent and the county sales tax is 2 percent.If the total amount collected 
is known and the total sales tax is 6 percent, the amount of product sales 
may be calculated as : 
S = T / 1.06 
S is the product sales and  T is the total income(product sales plus sales tax).
The program should display a report similar to 
Month : October
	--------------------
	Total Collected :  $ 26572.89 
	Sales :            $ 25068.76 
	County Sales Tax : $   501.38 
	State Sales Tax :  $  1002.75 
	Total Sales Tax :  $  1504.13
*/
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
	//the month, the year, and the total amount collected 
	string			monthName = "January", 
					year = "2020", 
					operatorName = "joe";
	double			totalCollected = 26572.89, //includes the collected tax
					sales		    = 0, 
					stateSalesTax	= 0, 
					countySalesTax	= 0, 
					totalSalesTax	= 0; 
	float const	    countyTax		= .02, // percentage
					stateTax		= .04, // 4/100
					totalTax		= stateTax + countyTax;
	cout << "Welcome.\n"
		<< "Monthly Sales Tax Program\n"
		<< "What month are you reporting?\n"
		<< "Month [January]: ";
	getline(cin, monthName); //Enter Key
	cout << "\nWhat year are you reporting [2020] ";
	getline(cin, year); //Enter Key
	cout << "\nWho is running the program [TaxJoe] ";
	getline(cin, operatorName); //Enter Key
	cout << "\nWhat Amount was Collected [1000] $ ";
	cin >> totalCollected;

	sales			= totalCollected / (1 + totalTax);
	stateSalesTax	= sales * stateTax;
	countySalesTax	= sales * countyTax;
	totalSalesTax	= sales * (stateTax+countyTax);
	
	cout << fixed << showpoint << setprecision(2)
		<< "\n\nMonth of " << monthName << " year " << year
		<< "\n--------------------"
		<< "\nTotal Collected :  $ " << setw(10) << totalCollected
		<< "\nSales :            $ " << setw(10) << sales
		<< "\nCounty Sales Tax : $ " << setw(10) << countySalesTax
		<< "\nState Sales Tax :  $ " << setw(10) << stateSalesTax 
		<< "\nTotal Sales Tax :  $ " << setw(10) << totalSalesTax
		<< "\n";
	cin.ignore(5, '\n');
	cin.get();
	return 0;
}