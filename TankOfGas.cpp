// This program is designed to calculate miles per gallon (MPG) before a refill.

#include <iostream>
using namespace std; 

int main()
{
	double miles, gallons, mpg;
	
	cout << "This program calculates miles per gallon (MPG)." <<endl;
	cout << "Please enter the miles traveled: ";
	cin >> miles;
		
	// It is impossible to have negative miles.
		if (miles < 0)
		{
		cout << "Input Error: Miles must not be negative. Please try again.";

		return 1;
		}

	cout << "Please enter the gallons used: ";
	cin >> gallons;

	// It is impossible to divide by zero, the solution would be undefined.
		if (gallons == 0) 
		{
		cout << "Input Error: Gallons must not be zero. Please try again.";

		return 1;
		}

	// It is impossible to have negative gallons.
		if (gallons < 0)
		{
		cout << "Input Error: Gallons must not be negative. Please try again.";

		return 1;
		}

	mpg = miles / gallons;

	cout << "Calculating MPG..." << endl;
	cout << "Miles per gallon (MPG) of a car that drives " << miles << " miles on " << gallons << " gallons of fuel: " << mpg << " MPG.";

	return 0;
}