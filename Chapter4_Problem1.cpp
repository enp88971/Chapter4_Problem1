/*
* File Name: Chapter4_Problem1
* Programmer: Emily Persinger
* Due Date: 3/28/26
* Requirements: Identify how many days are in a month depending on the year.
*/

#include <iostream>
using namespace std;

int main()
{
	int month, year;
	bool leapYear = false;
	int days = 0;

	//get user input
	cout << "Enter the month (1-12): ";
	cin >> month;

	cout << "Enter the year: ";
	cin >> year;

	//determine if it is a leap year
	if (year % 100 == 0) {
		if (year % 400 == 0)
			leapYear = true;
	}
	else {
		if (year % 4 == 0)
			leapYear = true;
	}

	//determine number of days in the month
	switch (month) {
	case 1: case 3: case 5: case 7:
	case 8: case 10: case 12:
		days = 31;
		break;

	case 4: case 6: case 9: case 11:
		days = 30;
		break;

	case 2:
		if (leapYear)
			days = 29;
		else
			days = 28;
		break;
	
	default:
		cout << "Invalid month entered.\n";
		return 0;
	}
	//display result
	cout << "Number of days: " << days << endl;

	return 0;
}

