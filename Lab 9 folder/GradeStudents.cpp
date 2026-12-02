#include <iostream>
using namespace std;

int main() {
	int numberOfStudent[5];
	char grade[5] = { 'A','B','C','D','E' };

	for (int i = 0;i < 5;i++) {
		cout << "Enter number of grade " << grade[i] << " students: ";
		cin >> numberOfStudent[i];
	}

	cout << "\n----GRAPH: NUMBER OF STUDENTSBASED ON GRADE-----" << endl;

	for (int i = 0;i < 5;i++) {
		cout << "Grade " << grade[i] << " | ";
		for (int j = 0;j < numberOfStudent[i];j++) {
			cout << "* ";
			
		}
		cout << numberOfStudent[i];
		cout << endl;
	}
	return 0;
}