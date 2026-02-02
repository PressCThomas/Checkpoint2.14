/* Program File Name : Checkpoint 2.14
   Programmer: Thomas Pressey
   Date: February 2026
   Requirements: Write a program that has the following charcter variables: first, middle & last. Store your initials in these
   variables then, display them on the screen.
*/

#include <iostream>
#include <string>

int main()
{
// Establishing variables

	char firstInitial, middleInitial, lastInitial;
	std::string firstName;

// output, input & result

	std::cout << "Please enter the initial of your first name: " ;
		std::cin >> firstInitial;

	std::cout << "Please enter the initial of your middle name: " ;
			std::cin >> middleInitial;
	
	std::cout << "Please enter the initial of your last name: " ;
		std::cin >> lastInitial;

	std::cout << "Finally, please enter your first name: ";
		std::cin >> firstName;

	//extra line break for readability
	std::cout << std::endl;

	std::cout << "Your initials are: " << firstInitial << middleInitial << lastInitial << std::endl;
	std::cout << "Your first name is: " << firstName << std::endl;

	return 0;
}


