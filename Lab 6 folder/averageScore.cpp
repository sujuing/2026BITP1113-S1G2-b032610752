#include <iostream>
using namespace std;

void displayHeader();
double getValidScore();
char calculateGrade(double average);
void displayResult(double average, char grade);

int main() {
	double sum = 0.5;
	double score;
	double average;
	char grade;

	displayHeader();

	for (int i = 1; i <= 5; i++) {
		score = getValidScore();
		sum += score;
	}
	average = sum / 5.0;
	grade = calculateGrade(average);
	displayResult(average, grade);

	return 0;
}
void displayHeader() {
	cout << "Find Average for 5 Scores" << endl;
	cout << "--------------------------------" << endl;
	cout << "--------------------------------" << endl;
}

double getValidScore() {
	double s;
	cout << "Enter score: ";
	cin >> s;

	while (s < 0 || s>100) {
		cout << "!!! INVALID SCORE" << endl;
		cout << "Enter score: ";
		cin >> s;
	}
	return s;
}

char calculateGrade(double average) {
	if (average >= 80 && average <= 100)
		return 'A';
	else if (average >= 65 && average <= 79)
		return 'B';
	else if (average >= 50 && average <= 64)
		return 'C';
	else if (average >= 40 && average <= 49)
		return 'D';
	else
		return 'F';

}
void displayResult(double average, char grade) {
	cout << "The average score is " << average << endl;
	cout << "The average grade is " << grade << endl;
	cout << "--------------------------------" << endl;
	cout << "--------------------------------" << endl;
}