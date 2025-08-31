// This program is designed to calculate miles per gallon (MPG) before a refill.
// The example car holds 15 gallons of fuel for every 375 miles.

#include <iostream>
using namespace std; 

int main()
{
	double miles, gallons, mpg;
	
	miles = 375;
	gallons = 15;
	mpg = miles / gallons; 

	cout << "Miles per gallon (MPG) of a car that drives " << miles << " miles on " << gallons << " gallons of fuel: " << mpg << " MPG.";

	return 0;
}