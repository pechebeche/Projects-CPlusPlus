// Name: Peach Reneau
// File Name: Falcon Leasing.cpp
// Date: 17 February, 2025
/* Program Description : Calculates payments for a loan based on interest rate and monthly payments, and outputs that information to a file 
called loans.txt. */

#include <iostream>;
#include <iomanip>;
#include <fstream>;
using namespace std;

ofstream outFile("loans.txt");

float getLoanAmount();
float getInterestRate();
float getMonthlyPayment();
float calculate(float &, float, float);
int month = 0;
float interest;

int main() {
	float loan = getLoanAmount();
	float interest = getInterestRate();
	int pay = getMonthlyPayment();
	float initialLoan = loan;
	float totalInterest = 0;

	cout << setw(5) << "Month" << setw(15) << "Interest Paid" << setw(15) << "Loan Balance" << endl << "------------------------------------" << endl;
	outFile << setw(5) << "Month" << setw(15) << "Interest Paid" << setw(15) << "Loan Balance" << endl << "------------------------------------" << endl;
	
	while (loan > 0) {
		float interestPay = calculate(loan, interest, pay);
		month += 1;
		cout << fixed << setprecision(2) << setw(5) << month << setw(15) << interestPay << setw(15) << loan << endl;
		outFile << fixed << setprecision(2) << setw(5) << month << setw(15) << interestPay << setw(15) << loan << endl;

		totalInterest += interestPay;
	}

	cout << "Last payment: " << loan + pay << endl << "Total interest: " << totalInterest;
	outFile << "Last payment: " << loan + pay << endl << "Total interest: " << totalInterest;
}

float getLoanAmount() {
	float x;
	cout << "Enter loan amount: ";
	cin >> x;
	cout << endl;
	return x;
}

float getInterestRate() {
	float x;
	cout << "Enter interest rate: ";
	cin >> x;
	cout << endl;
	return x * 0.01;
}

float getMonthlyPayment() {
	float x;
	cout << "Enter monthly payment amount: ";
	cin >> x;
	cout << endl;
	return x;
}

float calculate(float &loanAmnt, float intRate, float monthPay) {
	float interest = (intRate * loanAmnt)/12;
	float balance = loanAmnt + interest;
	loanAmnt = balance - monthPay;
	return interest;
}