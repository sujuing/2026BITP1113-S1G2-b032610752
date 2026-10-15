#include <iostream>
#include <cmath>
using namespace std;

int main() {
	double a, b, c;
	double discriminant, d;

	cout << "Enter a = "; cin >> a;
	cout << "\nEnter b = "; cin >> b;
	cout << "\nEnter c = "; cin >> c;

	discriminant = pow(b, 2) - 4 * a * c;
	d = (-b + sqrt(discriminant)) / (2 * a);

	cout << "\nThe value of d is " << d << endl;

	return 0;
}