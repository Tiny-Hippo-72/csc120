/*
19.  Monthly Payments 
The monthly payment on a loan may be calculated by the 
following formula:
Payment = ( (Rate * (1+Rate)^n ) / ( ((1+Rate)^n)-1 ) ) * L
Rate = the monthly interest rate, which is the annual interest rate divided by 12. 
	(12 % annual interest would be 1 percent monthly interest.)  
N = the number of payments, 
L = the amount of the loan. 

Write a program that asks for these values and displays a 
report similar to 
Loan Amount:            $ 10000.00 
Monthly Interest Rate:          1% 
Number of Payments:             36 
Monthly Payment:        $   332.14 
Amount Paid Back:       $ 11957.15 
Interest Paid:          $  1957.15
*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
	//Payment = ( (Rate * (1+Rate)^n ) / ( ((1+Rate)^n)-1 ) ) * L
	float	loanAmount			=	10000, // L
			monthlyInterestRate =	.12/12, //.01 -> Rate 
			numberOfPayments	=	36; //N

	cout << "\n\t Please provide the Loan amount (Principal) [10000]: $";
	cin >> loanAmount;
	cout << "\n\t Please provide the Annual Interest Rate [12]%:";
	cin >> monthlyInterestRate;
	monthlyInterestRate /= (100*12); //
	cout << "\n\t Please provide the number of payments in months [36]:";
	cin >> numberOfPayments;

double compoundValue = pow((1 + monthlyInterestRate), numberOfPayments),
		monthlyPayments = ((monthlyInterestRate * compoundValue) / (compoundValue - 1)) * loanAmount,
		amountPaidBack = numberOfPayments * monthlyPayments,
		interestPaid = amountPaidBack - loanAmount;

	cout << fixed << setprecision(2) 
		<< setw(22) << left << "\nLoan Amount:" << setw(3)	<< "$"	<< setw(8) << right << loanAmount 
		<< setw(22) << left << "\nMonthly IR :" << setw(3)	<< "%"			<< setw(8) << right << static_cast<int> (monthlyInterestRate *100) 
		<< setw(22) << left << "\nNumber of PMT: " 		<< setw(11) << right << static_cast<int> (numberOfPayments) 
		<< setw(22) << left << "\nMonthly Payment:"  << setw(3)	<< "$"      << setw(8) << right << monthlyPayments 
		<< setw(22) << left << "\nAmount Paid Back:" << setw(3)	<< "$"	 	<< setw(8) << right << amountPaidBack 
		<< setw(22) << left << "\nInterest Paid:"    << setw(3)	<< "$"	 	<< setw(8) << right << interestPaid <<
		"\nPress Enter to finish";
	cin.ignore(5, '\n');
	cin.get();
	return 0;
}