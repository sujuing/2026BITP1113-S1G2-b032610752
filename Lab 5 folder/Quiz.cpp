#include<iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
	int number1, number2, userAnswer, product;//Declare variables
	char choice;//Declare variable
	do {//Start repetition
		//Create a random question
		srand(time(0));//Initialize a random number generator
		//Assign random number within range 1 to 10 to the variables
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;
		//Display question and read the answer from user
		cout << "\nWhat is the answer of ";
		cout << number1 << " X " << number2 << "? : ";
		cin >> userAnswer;
		// Compare answers
		product = number1 * number2;
		if (userAnswer == product)
			cout << "Congratulation " << endl;
		else
			cout << "The correct answer is " << product << endl;
		//Ask user to continue answering question
		cout << "Do you want to continue? (Y|N) : ";
		cin >> choice;
	} while (choice == 'Y'||choice == 'y');//End repetition

	return 0;
}