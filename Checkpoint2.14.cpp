/* Program File Name : Checkpoint 2.14
   Programmer: Thomas Pressey
   Date: February 2026
   Requirements: Write a program that has the following charcter variables: first, middle & last. Store your initials in these
   variables then, display them on the screen.
*/

#include <iostream>

int main()
{
// Establishing variables

	char firstInitial, middleInitial, lastInitial;

// output, input & result

	std::cout << "Please enter the initial of your first name: " ;
		std::cin >> firstInitial;

	std::cout << "Please enter the initial of your middle name: " ;
			std::cin >> middleInitial;
	
	std::cout << "Please enter the initial of your last name: " ;
		std::cin >> lastInitial;

	std::cout << "Your initials are: " << firstInitial << middleInitial << lastInitial;

}


