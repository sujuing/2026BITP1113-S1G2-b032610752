# include<iostream>
using namespace std;

int main() {
	double length;
	int type;

	cout << "Enter the rejected length (cm) : ";
	cin >> length;
	if (length > 0) {
		if (length <= 30)
			type = 1;
		else if (length > 30 && length <= 50)
			type = 2;
		else if (length > 50 && length <= 70)
			type = 3;
		else
			type = 4;
	}
	else
		cout << "Invalid Length";

	cout << "Type " << type << endl;

	switch (type) {
	case 1: cout << "Approved to export.";break;
	case 2: cout << "Repair material.";break;
	case 3:cout << "Open selling.";break;
	case 4:cout << "Recycle to community.";break;
	default: cout << "Invalid Type.";
	}

	return 0;
}
