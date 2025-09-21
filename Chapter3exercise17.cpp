/* Program File Name: Chapter3exercise17
Programmer: Sebastian Rollings
Date: September 2025
Requirements:
Write a program that can be used as a math tutor for a young student.
The program should display two random numbers to be added.
The program should then pause while the student works on the problem.
When the student is ready to check the answer, he or she can
press a key and the program will display the correct solution.
*/

#include <iostream>
#include <random>
using namespace std;

int main()
{
	const int MIN = 1;
	const int MAX = 1000;

	std::random_device engine;
	std::uniform_int_distribution<int> randomInt(MIN, MAX);
	int randomNumberOne = randomInt(engine);
	int randomNumberTwo = randomInt(engine);
	int sum = randomNumberOne + randomNumberTwo;

	std::cout << "First number:" << randomNumberOne << endl;
	std::cout << "Second number:" << randomNumberTwo << endl;
	std::cout << "Add these two numbers together." << endl;
	std::cout << "Sum of numbers is...";
	std::cin.get();
	std::cout << sum << endl;

	return 0;
}