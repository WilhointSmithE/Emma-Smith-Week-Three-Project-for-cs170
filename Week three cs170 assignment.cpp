// Week three cs170 assignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


int main()
{
	//==============================
	 // Part One: Prime Number Check
	 //==============================

	int number;
	bool prime = true;
	//=================
	// Input Message 
	//==================================

	cout << "Please enter a number: ";
	cin >> number;

	//================================
	// for loop 
	//===============

	if (number <= 1)
	{
		prime = false;
	}
	for (int x = 2; x < number; x++)
	{
		if (number % x == 0)
		{
			prime = false; 
			break; 
		}
	}
	//========================
	// Output message 
	// =================

	if (prime)
	{
		cout << "		The number you inputed is a Prime Number!" << endl; 
	}
	else 
	{

		cout << "		The number you inputed is not a Prime Number!" << endl; 
	}
	
		//===============================================================
		// Part Two: Treadmill 
		//=====================

		double caloriesPerMinute = 4.2;

			//============================
			// Message One 
			//=====================================================
		cout << endl; 
			cout << "Treadmill Calories Burned: " << endl;

		//=============================================================
		// for loop 
		//==================
		
		for (int minutes = 10; minutes <= 30; minutes += 5)
		{
			double caloriesBurned = minutes * caloriesPerMinute; 
			cout << " After " << minutes
				<< " minutes: " << caloriesBurned << " calores burned " << endl; 
		}

		return 0;


	}




	

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
